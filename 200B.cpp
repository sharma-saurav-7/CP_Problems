// n inputs along with %orange juice
//total volume = n*v ;
//orange juice = sum(%i*v) ;
//cout = O_J = sum/total ;

#include<bits/stdc++.h>

using namespace std ;

int main(){
    double n , conc , total_volume , O_J ;
    int v = 100 ;
    O_J = 0 ;
    cin>>n ;
    for (int i = 0; i < n; i++)
    {
        cin>>conc ;
        O_J = O_J +v*conc ;
    }
    total_volume = n*v ;
    cout<<fixed<<setprecision(12)<<(O_J/total_volume) ;

     return 0 ;
}
