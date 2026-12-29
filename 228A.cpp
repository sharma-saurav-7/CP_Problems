#include<bits/stdc++.h>

using namespace std ;

int main(){
    int a ;
    set<int>digit ;
    int n = 4 ; 
   while(n--){
    cin>>a ;
    digit.insert(a) ;
   }
    cout<<(4 -digit.size());

     return 0 ;
}
