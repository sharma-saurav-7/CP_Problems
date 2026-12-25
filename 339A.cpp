#include<bits/stdc++.h>

using namespace std ;
//ip --->string--> vector-->sort -->print ;
int main(){
    int i , j ;
    string s ;
    cin>>s ;
    int n = s.length();
    vector<char>ms;
    for ( i = 0; i < n; i++)
    {

        ms.push_back(s[i]) ;
        i++ ;
    }
    sort(ms.begin(),ms.end()) ;
    for ( j = 0; j < ms.size() ; j++)
    {
        cout<<ms[j] ;
         if (j != ms.size() - 1) {
            cout << "+";
        }
    }




     return 0 ;
}
