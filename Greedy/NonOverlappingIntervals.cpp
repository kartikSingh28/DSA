/*
LC 435 - Non-overlapping Intervals
Return the minimum number of intervals to remove so the rest do not overlap.
Touching is fine: [1,2] and [2,3] do not overlap.
Example: [[1,2],[2,3],[3,4],[1,3]] -> 1

Test inputs (n / start end pairs):
4 / 1 2  2 3  3 4  1 3    -> 1
3 / 1 2  1 2  1 2         -> 2
2 / 1 2  2 3              -> 0
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &intervals){

}

int main(){
    int n;
    cin>>n;
    vector<vector<int>> intervals(n, vector<int>(2));
    for(int i=0;i<n;i++)cin>>intervals[i][0]>>intervals[i][1];
    int res=solve(intervals);
    cout<<res;
    return 0;
}
