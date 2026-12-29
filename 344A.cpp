//input string
//compare adjacent if same , group ++ ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , group ;
    group = 1;
    string s,a ;
    s = "";
    cin>>n ;
    for(int i = 0 ; i < n ; i++){
        cin>>a;
        s.append(a);
    }
    for(int i = 0 ; i<2*n ; i++){
        if(s[i]==s[i+1]) group++ ;
    }

    cout<<group ;

     return 0 ;
}
