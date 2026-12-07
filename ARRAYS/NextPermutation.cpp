/*
LC 31 - Next Permutation
Rearrange nums into the next bigger arrangement (dictionary order), in place, O(1) extra space.
If it is already the biggest arrangement, make it the smallest (sorted ascending).
Example: [1,2,3] -> [1,3,2]

Test inputs (n / nums):
3 / 1 2 3         -> 1 3 2
3 / 3 2 1         -> 1 2 3
3 / 1 1 5         -> 1 5 1
5 / 1 3 5 4 2     -> 1 4 2 3 5
5 / 2 3 1 3 3     -> 2 3 3 1 3
*/
#include <bits/stdc++.h>
using namespace std;

void solve(vector<int> &nums){

}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    solve(nums);
    for(int x:nums)cout<<x<<" ";
    cout<<endl;
    return 0;
}
