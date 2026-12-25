#include <bits/stdc++.h>

using namespace std;

int main()
{
    int i, j;
    int matrix[5][5];
    int col, row;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            cin >> matrix[i][j];
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        if(matrix[i][j]==1){
            col = j ;
            row = i ;
        }
    }

    int path ;
    path = abs(col - 2) + abs(row - 2) ;
    cout<<path ; 


    return 0;
}
