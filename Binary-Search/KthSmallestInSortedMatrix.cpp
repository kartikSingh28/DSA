/*
LC 378 - Kth Smallest Element in a Sorted Matrix
n x n matrix: each row is sorted left to right, and each column is sorted top to bottom (like 240).
Return the k-th smallest number in the whole matrix. Repeated numbers count separately.
Example: k=8 -> 13
     1   5   9
    10  11  13
    12  13  15
All the numbers in order: 1 5 9 10 11 12 13 13 15, and the 8th one is 13.

Test inputs (n k / matrix):
3 8 / 1 5 9 10 11 13 12 13 15     -> 13
1 1 / -5                          -> -5
2 2 / 1 2 1 3                     -> 1
2 4 / 1 2 3 3                     -> 3
3 5 / -9 -4 0 -7 -2 3 -1 5 8      -> -1
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<vector<int>> &mat,int mid,int k){
    int n=mat.size();
    int smaller_count=0;
    int row=0,col=n-1;
    while(row<n && col>=0){
        if(mat[row][col]<=mid){
            smaller_count+=col+1;
            row++;
        }else{
            col--;
        }
    }
    if(smaller_count>=k){
        return true;
    }else{
        return false;
    }
}

int solve(vector<vector<int>> &matrix, int k){
    int n=matrix.size();
    int lo=matrix[0][0],hi=matrix[n-1][n-1];
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(matrix,mid,k)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
}

int main(){
    int n,k;
    cin>>n>>k;
    vector<vector<int>> matrix(n,vector<int>(n));
    for(int i=0;i<n;i++)for(int j=0;j<n;j++)cin>>matrix[i][j];
    cout<<solve(matrix,k)<<endl;
    return 0;
}
