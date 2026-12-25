//ip 2 ages , 1 loop(with if and break and count) -- > cout<<count ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int a , b , i ;
    cin>>a>>b ;
    i = 0 ;
    if(a<=b){
        while(1){
            if (a>b)
            {
                break ;
            }
            else{
                a = a*3 ;
                b = b*2 ;
            }
            i++;
        }

        }

    cout<<i ;

     return 0 ;
}
