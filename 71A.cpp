#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n ;
    string s ;
    int t ;
    cin>>t; 
    for(int i = 0 ; i < t ; i++ ){
    cin>>s;
    n = s.length() ;
    if(n<=10)
    cout<<s<<endl;
    else{
        cout<<s[0]<<(n-2)<<s[n-1]<<endl ;
    }
    }
     return 0 ;
}
