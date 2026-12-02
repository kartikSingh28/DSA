/*
LC 410 - Split Array Largest Sum
Split nums into k non-empty CONTIGUOUS subarrays so that the largest subarray sum is minimized.
Return that minimized largest sum.
Example: nums=[7,2,5,10,8], k=2 -> 18   ([7,2,5] [10,8])

Test inputs (n k / nums):
5 2 / 7 2 5 10 8               -> 18
5 2 / 1 2 3 4 5                -> 9
3 3 / 1 4 4                    -> 4
1 1 / 1                        -> 1
3 1 / 1000000 1000000 1000000  -> 3000000
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &nums,int mid,int k){
    int n=nums.size();
    int curr_sum=0;
    int subarray=1;
    for(int i=0;i<n;i++){
        if(curr_sum+nums[i]<=mid){
            curr_sum+=nums[i];
        }else{
            subarray++;
            curr_sum=nums[i];
        }
    }
    if(subarray<=k)return true;
    else return false;
}

int solve(vector<int> &nums, int k){
    int n=nums.size();
    int lo=0,hi=0;
    for(int i=0;i<n;i++){
        lo=max(lo,nums[i]);
        hi+=nums[i];
    }
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(nums,mid,k)){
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
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    cout<<solve(nums,k)<<endl;
    return 0;
}
