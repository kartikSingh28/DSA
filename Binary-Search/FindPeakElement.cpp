/*
LC 162 - Find Peak Element
A peak is strictly greater than its neighbours. Outside the array counts as -infinity.
No two adjacent elements are equal. Return the index of ANY peak in O(log n).
Example: [1,2,3,1] -> 2

Test inputs (n / nums):
4 / 1 2 3 1          -> 2
7 / 1 2 1 3 5 6 4    -> 1 or 5
1 / 1                -> 0
2 / 1 2              -> 1
3 / 3 2 1            -> 0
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
