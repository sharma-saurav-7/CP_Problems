#include <bits/stdc++.h>

using namespace std;

int main()
{

    int t, i, j,ans , arr_sum;
    ans = 0;
    cin >> t;
    int arr[3];

    for (i = 0; i < t; i++)
    {
        arr_sum = 0 ;
        for (j = 0; j < 3; j++)
        {
            cin >> arr[j];
            arr_sum = arr_sum + arr[j] ;
        }

        if (arr_sum >= 2)
        {
            ans = ans + 1;
        }
        else
            continue;
    }
    cout <<ans<<endl ;

    return 0;
}
