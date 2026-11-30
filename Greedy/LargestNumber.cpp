/*
LC 179 - Largest Number
Arrange the numbers so that joined together they form the LARGEST number.
Return it as a string.
Example: [3,30,34,5,9] -> "9534330"

Test inputs (n / nums):
2 / 10 2            -> 210
5 / 3 30 34 5 9     -> 9534330
2 / 0 0             -> 0
1 / 1               -> 1
*/
#include <bits/stdc++.h>
using namespace std;

string solve(vector<int> &nums){

}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++)cin>>nums[i];
    string res=solve(nums);
    cout<<res;
    return 0;
}
