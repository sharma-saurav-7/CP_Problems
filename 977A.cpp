//input n , and k times substraction
// if n%10 != 0 --> n = n-1 ;
// else n/=10 ;
//repeats k times ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    long n ;
    int k ;
    cin>>n>>k ;
    for(int i = 0 ; i<k ; i++){
        if(n%10 != 0 ){
            n = n -1 ;
        }
        else{
            n = n/10 ;
        }

    }
    cout<<n;
     return 0 ;
}
