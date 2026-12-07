/*
LC 2616 - Minimize the Maximum Difference of Pairs
Pick p pairs from nums. Each element (index) can be used in at most one pair.
The difference of a pair is |a - b|. Make the LARGEST difference among your p pairs as SMALL as
possible and return it. If p = 0, return 0.
Example: nums=[10,1,2,7,1,3], p=2 -> 1   (pairs 1,1 and 2,3 -> differences 0 and 1)

Test inputs (n p / nums):
6 2 / 10 1 2 7 1 3     -> 1
4 1 / 4 2 1 2          -> 0
4 2 / 9 1 20 5         -> 11
3 0 / 5 1 9            -> 0
6 3 / 1 3 4 6 8 9      -> 2
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &nums,int mid,int p){
    int n=nums.size();
    int pair=0;
    for(int i=0;i<n;i++){
        if(abs(nums[i]-nums[i+1])<=mid)
        pair++;
        i++;
    }
    if(pair<p)return false;
    else return true;
}

int solve(vector<int> &nums, int p){
    int n=nums.size();
    int lo=0,hi=nums[n-1]-nums[0];
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(nums,mid,p)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
}

int main(){
    int n,p;
    cin>>n>>p;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    cout<<solve(nums,p)<<endl;
    return 0;
}
