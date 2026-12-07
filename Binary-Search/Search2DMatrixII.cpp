/*
LC 240 - Search a 2D Matrix II
Each row is sorted left to right, and each column is sorted top to bottom.
(A row does NOT continue from the row before it.) Return true (1) if target is in the matrix, else false (0).
Example: target=5 -> 1, target=20 -> 0
     1   4   7  11  15
     2   5   8  12  19
     3   6   9  16  22
    10  13  14  17  24
    18  21  23  26  30

Test inputs (m n target / matrix):
5 5 5 / 1 4 7 11 15 2 5 8 12 19 3 6 9 16 22 10 13 14 17 24 18 21 23 26 30    -> 1
5 5 20 / 1 4 7 11 15 2 5 8 12 19 3 6 9 16 22 10 13 14 17 24 18 21 23 26 30   -> 0
1 1 -5 / -5                 -> 1
2 3 0 / 1 2 3 4 5 6         -> 0
3 2 6 / 1 4 2 5 3 6         -> 1
*/
#include <bits/stdc++.h>
using namespace std;
//staircase search

bool solve(vector<vector<int>> &matrix, int target){
    int n=matrix.size();
    int m=matrix[0].size();
    int row=0,col=m-1;
    while(row<n && col>=0){
        if(matrix[row][col]==target){
            return true;
        }else if(matrix[row][col]>target){
            col--;
        }else{
            row++;
        }
    }
    return false;


}

int main(){
    int m,n,target;
    cin>>m>>n>>target;
    vector<vector<int>> matrix(m,vector<int>(n));
    for(int i=0;i<m;i++)for(int j=0;j<n;j++)cin>>matrix[i][j];
    cout<<solve(matrix,target)<<endl;
    return 0;
}
