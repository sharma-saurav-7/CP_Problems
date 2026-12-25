// n , k
// n ints >= k , cout --> nextround

#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , k ,count ;
    cin>>n>>k ;
    int score[n] ;
    count = 0 ;

    for(int i = 0 ; i <n ; i++){
        cin>>score[i] ;
    }
    for(int i = 0 ; i <n ; i++){
         if((score[i]>=score[k-1])&&score[i]>0)
        count = count + 1 ;
        else
        continue;
    }

    cout<<count;

     return 0 ;
}
