//input year --> increase by 1 --> digit check
//--> year++ --> loop break(infinte loop)
// output if condn met ;
#include<bits/stdc++.h>

using namespace std ;

//same = false cond not met , diff = true ;
// // bool digit_condn(int n){
//     int digits[] ;
//     while(n){
//         int i = 0 ;
//         digits[i] = n%10 ;
//         n = n/10 ;
//         i++ ;
//     }




//using sets , digits counter , digits inside set cont
// compare to original digit count
// int --> string

bool digit_set(int n){
    string s ;
    s = to_string(n) ;
    set<char>st(s.begin(),s.end()) ;

    if(st.size() == s.length() )return true ;

    else return false ;
}



int main(){
    int year ;
    cin>>year ;
    while(1){
        year++ ;
        //digitextracter ;
       bool a = digit_set(year) ;
        if(a){
            cout<<year ;
            break ;
        }

    }




     return 0 ;
}
