// no of child , total time 1 sec for each exchange ;
// like update the input string , t<n ,
//if ith = 'B' and i+1th = 'g' then ith = g and i+1th = B
//cout s
// 1 sec me jitne ho utne
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , t ;
    cin>>n>>t ;
    string s ,cp ;
    cin>>s;
    cp = s ;
    for(int j = 0 ; j<t ; j++){
    for(int i = 0 ;i<n;i++){

        if (s[i]== 'B' && s[i+1] == 'G' )
        {
            cp[i] = 'G' ;
            cp[i+1] = 'B' ;
        }
    } s = cp ; 
}

    cout<<cp ;

     return 0 ;
}
