/*
LC 55 - Jump Game
You start at index 0. nums[i] is the MAXIMUM jump length from index i.
Return true if you can reach the last index.
Example: [2,3,1,1,4] -> true    [3,2,1,0,4] -> false

Test inputs (n / nums):
5 / 2 3 1 1 4    -> true
5 / 3 2 1 0 4    -> false
1 / 0            -> true
3 / 0 2 3        -> false
*/
#include <bits/stdc++.h>
using namespace std;

bool solve(vector<int> &nums){
    int n=nums.size();
    int farthest=0;
    for(int i=0;i<n;i++){
        if(i>farthest){
            return false;
        }
        farthest=max(farthest,i+nums[i]);
        if(farthest>=n-1){
            return true;
        }
    }
    return false;
}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    bool res=solve(nums);
    cout<<(res ? "true" : "false");
    return 0;
}
