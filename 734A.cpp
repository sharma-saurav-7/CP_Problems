#include<bits/stdc++.h>
using namespace std ;
int main(){
    long n,i ;
    int a = 0, d = 0 ;
    string s ;
    cin>>n>>s ;
    for(i= 0 ; i<n; i++){

        if(s[i]=='A') a++ ;
        if(s[i]=='D') d++ ;

    }

    if(a==d) cout<<"Friendship" ;
    else if(a>d) cout<<"Anton" ;
    else cout<<"Danik" ;

    return 0 ;

}
