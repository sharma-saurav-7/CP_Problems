//input a , b check if a%b ==0 , count++ ,
#include<bits/stdc++.h>
using namespace std ;

int main(){
    int t , a , b , count ;


    cin>>t ;
    while(t--){
        count = 0;
        cin>>a>>b ;
           cout<<(b - a%b)%b<<endl ;

    }

    return 0  ;
}
