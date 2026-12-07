/*
LC 540 - Single Element in a Sorted Array
Sorted array where every element appears exactly twice, except one that appears once.
Return that single element in O(log n) time, O(1) space.
Example: [1,1,2,3,3,4,4,8,8] -> 2

Test inputs (n / nums):
9 / 1 1 2 3 3 4 4 8 8     -> 2
7 / 3 3 7 7 10 11 11      -> 10
1 / 1                     -> 1
3 / 1 1 2                 -> 2
3 / 1 2 2                 -> 1
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &nums){

}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    cout<<solve(nums)<<endl;
    return 0;
}
