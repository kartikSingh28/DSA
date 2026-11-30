/*
LC 45 - Jump Game II
You start at index 0. nums[i] is the MAXIMUM jump length from index i.
Return the minimum number of jumps to reach the last index (it is always reachable).
Example: [2,3,1,1,4] -> 2   (0 -> 1 -> 4)

Test inputs (n / nums):
5 / 2 3 1 1 4    -> 2
5 / 2 3 0 1 4    -> 2
1 / 0            -> 0
4 / 1 1 1 1      -> 3
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &nums){
    int n=nums.size();
    int farthest=0;
    int curr_end=0;
    int jumps=0;

    for(int i=0;i<n-1;i++){
        farthest=max(farthest,i+nums[i]);
       if(i==curr_end){
        jumps++;
        curr_end=farthest;
       }
    }
    return jumps;    

}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    int res=solve(nums);
    cout<<res;
    return 0;
}
