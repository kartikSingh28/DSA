/*
LC 719 - Find K-th Smallest Pair Distance
The distance of a pair (a,b) is |a-b|. Look at every pair nums[i], nums[j] with i<j.
Return the k-th smallest distance among all the pairs.
Example: nums=[1,3,1], k=1 -> 0   (distances: 0,2,2)

Test inputs (n k / nums):
3 1 / 1 3 1            -> 0
3 3 / 1 3 1            -> 2
3 2 / 1 1 1            -> 0
3 3 / 1 6 1            -> 5
5 7 / 9 1 4 12 6       -> 6
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &nums,int mid,int k){
    int n=nums.size();
    int pairs=0;//O(n**2)
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(abs(nums[i]-nums[j])<=mid){
                pairs++;
            }
        }
    }
    if(pairs>=k)return true;
    else return false;
}

// Faster check, O(n): variable size window on the sorted array
// bool check(vector<int> &nums,int mid,int k){
//     int n=nums.size();
//     int tail=0,head=-1;
//     int pairs=0;
//     while(tail<n){
//         while(head+1<n && nums[head+1]-nums[tail]<=mid){
//             head++;
//         }pairs+=(head-tail);       // everyone after tail, up to head, pairs with tail
//         if(tail<=head){
//             tail++;
//         }else{
//             tail++;
//             head=tail-1;
//         }
//     }
//     return pairs>=k;
// }

int solve(vector<int> &nums, int k){
    int n=nums.size();
    sort(nums.begin(),nums.end());
    int lo=0,hi=nums[n-1]-nums[0];  /// O(n**2*log(nums(hi-lo)))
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
