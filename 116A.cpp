// input no of stns
// passeneer in , out , total count --> loop
// total count in set , set max --> output

#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , in , out ;
    set<int>passengers ;
    cin >> n ;
    int count = 0 ;
    for(int i = 0 ; i < n ; i++){
        cin >> out >> in;
        count = count + in - out ;
        passengers.insert(count) ;
    }
    cout<<*passengers.rbegin() ;

     return 0 ;
}
