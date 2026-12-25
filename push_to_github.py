import os
import shutil
import subprocess
import sys
from pathlib import Path


SCRIPT_DIR = Path(__file__).resolve().parent
os.chdir(SCRIPT_DIR)


def run_git(args, check=True):
    result = subprocess.run(
        ["git", *args],
        cwd=str(SCRIPT_DIR),
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
    )
    if check and result.returncode != 0:
        output = (result.stdout + b"\n" + result.stderr).decode(
            "utf-8", errors="replace"
        ).strip()
        print(f"\nGit command failed: git {' '.join(args)}")
        print(output or "Git exited without an error message.")
        print("The script stopped; no solution files were deleted or overwritten.")
        sys.exit(1)
    return result


def git_output(args):
    result = run_git(args, check=False)
    if result.returncode != 0:
        return None
    return result.stdout.decode("utf-8", errors="replace").strip()


def ask_for_value(prompt):
    try:
        value = input(prompt).strip()
    except EOFError:
        value = ""
    return value


def is_binary_file(path):
    try:
        data = path.read_bytes()[:8192]
    except OSError:
        return False

    if b"\0" in data:
        return True

    if not data:
        return False

    control_bytes = sum(
        1
        for byte in data
        if byte < 32 and byte not in (8, 9, 10, 12, 13)
    )
    return control_bytes / len(data) > 0.30


def parse_status(output):
    fields = output.split(b"\0")
    entries = []
    index = 0

    while index < len(fields):
        record = fields[index]
        index += 1
        if not record:
            continue

        if len(record) < 3:
            continue

        status = record[:2].decode("ascii", errors="replace")
        path = os.fsdecode(record[3:])

        if "R" in status or "C" in status:
            if index < len(fields):
                old_path = os.fsdecode(fields[index])
                index += 1
                entries.append((status, path, old_path))
            else:
                entries.append((status, path, None))
        else:
            entries.append((status, path, None))

    return entries


def error_result(label, result):
    output = (result.stdout + b"\n" + result.stderr).decode(
        "utf-8", errors="replace"
    ).strip()
    print(f"\n{label}")
    print(output or "Git exited without an error message.")


if shutil.which("git") is None:
    print("Git is not installed or is not on PATH.")
    print("Install Git from https://git-scm.com/downloads, then run this script again.")
    sys.exit(1)

inside_result = subprocess.run(
    ["git", "rev-parse", "--is-inside-work-tree"],
    cwd=str(SCRIPT_DIR),
    stdout=subprocess.PIPE,
    stderr=subprocess.PIPE,
)

if inside_result.returncode == 0:
    inside = inside_result.stdout.decode("utf-8", errors="replace").strip() == "true"
    if inside:
        top_level = git_output(["rev-parse", "--show-toplevel"])
        if top_level:
            top_path = Path(os.path.abspath(top_level)).resolve()
            if top_path != SCRIPT_DIR:
                print(
                    "This folder is inside an existing parent Git repository.\n"
                    f"Repository root: {top_path}\n"
                    f"Script folder: {SCRIPT_DIR}\n"
                    "Run this script only from a repository root that is not inside another repository."
                )
                sys.exit(1)
else:
    inside = False

if not inside:
    initialized = run_git(["init", "-b", "main"], check=False)
    if initialized.returncode != 0:
        initialized = run_git(["init"], check=False)
        if initialized.returncode != 0:
            error_result("Could not initialize a Git repository.", initialized)
            sys.exit(1)
        branch_main = run_git(
            ["symbolic-ref", "HEAD", "refs/heads/main"], check=False
        )
        if branch_main.returncode != 0:
            error_result("Could not set the initial branch to main.", branch_main)
            sys.exit(1)

git_dir = git_output(["rev-parse", "--git-dir"])
if not git_dir:
    print("The folder could not be verified as a Git repository.")
    sys.exit(1)

name = git_output(["config", "--local", "--get", "user.name"])
if not name:
    name = ask_for_value("Enter the Git user.name to save for this repository: ")
    if not name:
        print("A Git user.name is required. No changes were made.")
        sys.exit(1)
    run_git(["config", "--local", "user.name", name])

email = git_output(["config", "--local", "--get", "user.email"])
if not email:
    email = ask_for_value("Enter the Git user.email to save for this repository: ")
    if not email:
        print("A Git user.email is required. No changes were made.")
        sys.exit(1)
    run_git(["config", "--local", "user.email", email])

origin = run_git(["remote", "get-url", "origin"], check=False)
if origin.returncode != 0:
    origin_url = ask_for_value("Enter the GitHub repository URL for origin: ").strip()
    if not origin_url:
        print("An origin repository URL is required. No changes were made.")
        sys.exit(1)
    run_git(["remote", "add", "origin", origin_url])

gitignore = SCRIPT_DIR / ".gitignore"
if not gitignore.exists():
    gitignore.write_text(
        "*.exe\n"
        "*.out\n"
        "*.o\n"
        "*.class\n"
        "*.pyc\n"
        "__pycache__/\n"
        ".vscode/\n"
        ".env\n"
        "input.txt\n"
        "output.txt\n",
        encoding="utf-8",
    )

unstage = run_git(["reset", "-q"], check=False)
if unstage.returncode != 0:
    error_result("Could not unstage the repository.", unstage)
    sys.exit(1)

status_result = run_git(
    ["status", "--porcelain=v1", "-z", "--untracked-files=all"],
    check=False,
)
if status_result.returncode != 0:
    error_result("Could not read the repository status.", status_result)
    sys.exit(1)

entries = parse_status(status_result.stdout)
committed_count = 0
skipped = []

for status, path, old_path in entries:
    repo_path = SCRIPT_DIR / path

    if "R" in status or "C" in status:
        if old_path:
            run_git(["add", "-A", "--", old_path])
            old_commit = run_git(
                ["commit", "-m", f"Delete {old_path}"], check=False
            )
            if old_commit.returncode != 0:
                error_result(
                    f"Could not commit deleted file '{old_path}'.",
                    old_commit,
                )
                sys.exit(1)
            committed_count += 1
            print(f"Committed: Delete {old_path}")

    deleted = "D" in status
    if "R" in status or "C" in status:
        deleted = False

    if deleted:
        run_git(["add", "-A", "--", path])
        commit = run_git(["commit", "-m", f"Delete {path}"], check=False)
        if commit.returncode != 0:
            error_result(f"Could not commit deleted file '{path}'.", commit)
            sys.exit(1)
        committed_count += 1
        print(f"Committed: Delete {path}")
        continue

    if "?" in status:
        if is_binary_file(repo_path):
            skipped.append(path)
            continue

    if not repo_path.exists() and "?" not in status:
        continue

    run_git(["add", "-A", "--", path])
    commit = run_git(["commit", "-m", path], check=False)
    if commit.returncode != 0:
        error_result(f"Could not commit file '{path}'.", commit)
        sys.exit(1)
    committed_count += 1
    print(f"Committed: {path}")

for path in skipped:
    print(f"Skipped new binary file: {path}")

push = run_git(["push", "-u", "origin", "main"], check=False)
if push.returncode != 0:
    push_output = (push.stdout + b"\n" + push.stderr).decode(
        "utf-8", errors="replace"
    )
    rejection_markers = (
        "[rejected]",
        "fetch first",
        "non-fast-forward",
        "would be overwritten",
    )

    if any(marker in push_output.lower() for marker in rejection_markers):
        pull = run_git(["pull", "--rebase", "origin", "main"], check=False)
        if pull.returncode != 0:
            pull_output = (pull.stdout + b"\n" + pull.stderr).decode(
                "utf-8", errors="replace"
            )
            if "conflict" in pull_output.lower():
                run_git(["rebase", "--abort"], check=False)
                print("\nThe rebase has a conflict.")
                print(pull_output.strip())
                print(
                    "Resolve the conflict manually, finish the rebase, and run this script again."
                )
                sys.exit(1)

            error_result(
                "GitHub has newer commits and the pull/rebase failed.",
                pull,
            )
            sys.exit(1)

        push = run_git(["push", "-u", "origin", "main"], check=False)
        if push.returncode != 0:
            error_result("Push failed after the rebase.", push)
            sys.exit(1)
    else:
        error_result("Push failed.", push)
        sys.exit(1)

print(
    f"\nSummary: committed {committed_count} file(s), "
    f"skipped {len(skipped)} binary file(s), and pushed once."
)
