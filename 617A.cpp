//ip --> distance --> divide by 5 =count and %5 = <=4
// then divide by 4 , and %4 = <=3 , repeat till 1 ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , i , x;
    cin>>x ; //distance
    n = 0 ; //steps
        n = x/5 ;
        x = x%5 ;
        n = n + x/4 ;
        x = x%4 ;
        n = n + x/3 ;
        x= x%3 ;
        n = n + x/2 ;
        x = x%2 ;
        n = n + x/1 ; 

cout<<n ;


     return 0 ;
}
