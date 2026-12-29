// fn = (-1)^n * n ,
//sum , nth term along with power ;
// sum = sum + ai ;

#include<bits/stdc++.h>

using namespace std ;

int main(){
  long long n,v , sum , ai ;
    cin>> n ;
    // sum = 0 ;
    // v = 1 ;
    // for(int i = 1; i<=n ; i++){
    //     v= v*(-1);
    //     ai = i*v ;
    //     sum = sum + ai ;

    // }
     if (n % 2 == 0)
        cout << n / 2;
    else
        cout << -(n + 1) / 2;


    // cout<<sum ;

     return 0 ;
}

