// no of friends --> height of fence
// n inputs = height of freinds
// if ai > h : w+2 ; else w++ ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , w , h ;
     w = 0 ;
    cin>> n >>h ;
    int hi[n];
    for(int i = 0 ; i<n ; i++){
        cin>>hi[i] ;
    }
    for (int i = 0; i < n; i++)
    {
        if(hi[i]>h){
            w = w+2 ;
        }
        else w++ ;
    }
    cout<<w ;



     return 0 ;
}
