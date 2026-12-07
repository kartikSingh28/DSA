/*
LC 74 - Search a 2D Matrix
Each row is sorted, and the first element of a row is greater than the last element of the previous row.
Return true (1) if target is in the matrix, else false (0). O(log(m*n)).
Example: [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target=3 -> 1

Test inputs (m n target / matrix):
3 4 3 / 1 3 5 7 10 11 16 20 23 30 34 60      -> 1
3 4 13 / 1 3 5 7 10 11 16 20 23 30 34 60     -> 0
3 4 60 / 1 3 5 7 10 11 16 20 23 30 34 60     -> 1
1 1 2 / 1                                    -> 0
3 1 5 / 1 3 5                                -> 1
*/
#include <bits/stdc++.h>
using namespace std;

bool solve(vector<vector<int>> &matrix, int target){
    int m=matrix.size();
    int n=matrix[0].size();
    int lo=0,hi=m*n-1;
    int ans=-1;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(matrix[mid/n][mid%n]==target){
            return true;   
        }else if(matrix[mid/n][mid%n]<target){
            lo=mid+1;
        }else{
            hi=mid-1;
        }
    }
    if(ans!=-1)return true;
    else return false;

}

int main(){
    int m,n,target;
    cin>>m>>n>>target;
    vector<vector<int>> matrix(m,vector<int>(n));
    for(int i=0;i<m;i++)for(int j=0;j<n;j++)cin>>matrix[i][j];
    cout<<solve(matrix,target)<<endl;
    return 0;
}
