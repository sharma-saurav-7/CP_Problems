// input n dollar , k dollar for 1st-->2k for second
// want to buy w banana ; k.w for last
// ouput if (total price >n) --> total price - n
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , k  , w ;
    cin>>k>>n>>w ;
    int total_price = 0 ;

    for(int i = 1 ; i<=w ; i++){
        total_price = total_price + k*i ;
    }

    if(total_price>n){
        cout<<(total_price-n) ;
    }
    else
    cout<<0 ;


     return 0 ;
}
