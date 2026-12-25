//string-->loop -->ascii value comp -->counting both
//jo jyada wo krdo ;
//print
#include<bits/stdc++.h>

using namespace std ;

int main(){
    string s ;
    cin>>s;
    int a , A ;
    a = 0 ;
    A = 0 ; 
    int n = s.length() ;
    for(int i = 0 ; i <n ; i++){
        if(s[i]>='a'&&s[i]<='z'){
            a++ ;
        }
        else
        A++ ;

    }

    if(a>=A){
        for(int i = 0 ; i<n ; i++){
            s[i] = tolower(s[i]) ;
        }
    }
    else{
         for(int i = 0 ; i<n ; i++){
            s[i] = toupper(s[i]) ;
        }
    }

    cout<<s ;
     return 0 ;
}

