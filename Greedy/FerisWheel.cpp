/*
CSES 1090 - Ferris Wheel
Each gondola carries at most 2 children with total weight <= x. Return the minimum number of gondolas.
Example: n = 4, x = 10, weights 7 2 3 9 -> 3

Test inputs (n x / weights):
4 10 / 7 2 3 9     -> 3
5 10 / 1 2 3 4 5   -> 3
3 10 / 5 5 5       -> 2
*/
#include <bits/stdc++.h>
using namespace std;

long long solve(vector<long long> &nums,int x){
    int n =nums.size();
    sort(nums.begin(),nums.end());
    long long gandolas=0;
    int i=0,j=n-1;
    while(i<=j){
        if(nums[i]+nums[j]<=x){
            gandolas++;
            i++;
            j--;
        }else{
            gandolas++;
            j--;
        }
    }
    return gandolas;
}
signed main(){
    ios_base::sync_with_stdio(0);
    long long x,n;
    cin>>n>>x;
    vector<long long> nums(n);

    for(long long i=0;i<n;i++)cin>>nums[i];

    int res=solve(nums,x);
    cout<<res<<endl;


}