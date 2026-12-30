#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxIndex = 0, minIndex = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > arr[maxIndex])
            maxIndex = i;

        if (arr[i] <= arr[minIndex])
            minIndex = i;
    }

    int count = maxIndex + (n - 1 - minIndex);

    if (maxIndex > minIndex)
        count--;

    cout << count << endl;

    return 0;
}
