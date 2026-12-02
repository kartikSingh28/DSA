/*
CSES 1085 - Array Division
Divide the array of n positive integers into k subarrays so that the MAXIMUM subarray sum
is as small as possible. Print that maximum sum.
Example: n=5, k=3, [2,4,7,3,5] -> 8   ([2,4] [7] [3,5])

Test inputs (n k / array):
5 3 / 2 4 7 3 5                           -> 8
1 1 / 5                                   -> 5
4 4 / 1 2 3 4                             -> 4
4 1 / 1 2 3 4                             -> 10
3 2 / 1000000000 1000000000 1000000000    -> 2000000000
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<long long> &nums,long long mid,int k){
    int n=nums.size();
    long long curr_sum=0;
    int subarrays=1;
    for(int i=0;i<n;i++){
        if(curr_sum+nums[i]<=mid){
            curr_sum+=nums[i];
        }else{
            subarrays++;
            curr_sum=nums[i];
        }
        if(subarrays>k)return false;
    }
    return true;
}

long long solve(vector<long long> &nums, int k){
    int n=nums.size();
    long long lo=0,hi=0;
    for(int i=0;i<n;i++){
        lo=max(lo,nums[i]);
        hi+=nums[i];
    }
    long long ans=hi;
    while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(check(nums,mid,k)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
}

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n,k;
    cin>>n>>k;
    vector<long long> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    cout<<solve(nums,k)<<endl;
}
