//input no of rooms , p <= q , if q-p>=2 , then room++
//cout room
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n ,p,q,room;
    room = 0 ;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>p>>q ;
        if((q-p)>=2) room++ ;
    }
    cout<<room ; 

     return 0 ;
}
