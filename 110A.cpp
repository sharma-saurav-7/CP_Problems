//input --> extract digits in multiset
//how many 4 and 7 ;
//count --> extract digits --> set
//yes --> if(set.count(4,7) != 0 && sum(set) == 11 )
#include<bits/stdc++.h>

using namespace std ;

int main(){
    long long  n ;
    cin>>n;
    multiset<int>ms1 ;
    while(n){
    int x = n%10 ;
    ms1.insert(x) ;
     n = n/10 ;
    }
    int sum = ms1.count(7) + ms1.count(4);

    int count = 0;
    int temp = sum;

    while (temp) {
        int x = temp % 10;

        if (x == 4 || x == 7) {
            count++;
        }

        temp = temp / 10;
    }

    if (count == to_string(sum).length()) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
