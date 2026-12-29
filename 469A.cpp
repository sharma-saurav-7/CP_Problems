#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , x ;
    cin>> n ;
    cin>>x ;
    set<int>a ;
    for (int i = 0; i < x; i++)
    {       int b ;
        cin>>b ;
        a.insert(b) ;
    }
    int y ;
    cin>>y ;
    for (int i = 0; i < y; i++)
    {       int b ;
        cin>>b ;
        a.insert(b) ;
    }
    if(n==a.size())
    cout<<"I become the guy." ;
    else
    cout<<"Oh, my keyboard!" ;

     return 0 ;
}
