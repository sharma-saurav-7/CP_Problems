// n inputs - 0/1 ; if 1 then break --> cout
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , i , k ;

    cin>>n ;
    for(i = 0 ; i<n ; i++){
        cin>> k ;
        if(k==1){
            break ;
        }
    }

    if(k==1){
        cout<<"HARD" ;
    }
    else
    cout<<"EASY" ;

     return 0 ;
}
