#include<bits/stdc++.h>

using namespace std ;

int main(){
    long long n ,bill;
    // bills 1 , 5 , 10 , 20 , 100;
    bill =0 ;
    cin>>n ;

        int a = n%100 ;
        bill = bill + n/100 ;
        int b = a%20 ;
        bill = bill + a/20 ;
        int c = b%10 ;
        bill = bill + b/10 ;
        int d = c%5 ;
        bill = bill + c/5 +d ;


cout<<bill;


     return 0 ;
}
