//only first char capital ;
//ip-->string  -->using lower_to() --> cout
#include<bits/stdc++.h>

using namespace std ;

int main(){
    string s ;
    cin>>s;
    s[0] = toupper(s[0]); ;
    cout<<s;

     return 0 ;
}
