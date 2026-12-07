/*
LC 1351 - Count Negative Numbers in a Sorted Matrix
m x n grid. Each row and each column is sorted in DECREASING order (big to small).
Return how many numbers in the grid are negative. Try for O(m + n).
Example: -> 8
     4   3   2  -1
     3   2   1  -1
     1   1  -1  -2
    -1  -1  -2  -3

Test inputs (m n / grid):
4 4 / 4 3 2 -1 3 2 1 -1 1 1 -1 -2 -1 -1 -2 -3   -> 8
2 2 / 3 2 1 0                                   -> 0
1 1 / -1                                        -> 1
2 3 / 5 1 0 -5 -5 -5                            -> 3
2 2 / -1 -2 -3 -4                               -> 4
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid){

}

int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> grid(m,vector<int>(n));
    for(int i=0;i<m;i++)for(int j=0;j<n;j++)cin>>grid[i][j];
    cout<<solve(grid)<<endl;
    return 0;
}
