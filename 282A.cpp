#include<bits/stdc++.h>

using namespace std ;

int main(){
    int  i, t,X ;
    string s ;
    cin>>t ;
    X = 0 ;
    for(i =  0; i < t  ; i++){
        cin>>s;
        if(s=="X++")
         X++ ;
        if(s=="++X")
         ++X ;
        if(s=="X--")
         X-- ;
        if(s=="--X")
         --X ;

    }

cout<<X ;

     return 0 ;
}
