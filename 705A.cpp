//odd -- hate , even -- love ;
#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n ;
    cin>>n ;
    string odd , even ;
    odd = "I hate" ;
    even = "I love" ;
    if(n==1){
        cout<<"I hate it";
    }
    else
    {for (int i = 1; i <= n; i++)
    {
        if(i%2==1)cout<<odd ;
        else cout<<even ;

        if(i<n&&n!=1)cout<<" that " ;

    }

    cout<<" it";
    }



     return 0 ;
}
