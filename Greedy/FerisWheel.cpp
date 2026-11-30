/*
CSES 1090 - Ferris Wheel
Each gondola carries at most 2 children with total weight <= x. Return the minimum number of gondolas.
Example: n = 4, x = 10, weights 7 2 3 9 -> 3
Same as LC 881 Boats to Save People: sort, lightest + heaviest share if they fit, heaviest always goes.
Time O(n log n) (sort), Space O(1)

Test inputs (n x / weights):
4 10 / 7 2 3 9     -> 3
5 10 / 1 2 3 4 5   -> 3
3 10 / 5 5 5       -> 2
*/
#include <bits/stdc++.h>
using namespace std;

long long solve(vector<long long> &nums,int x){
    int n=nums.size();
    sort(nums.begin(),nums.end());
    int i=0,j=n-1;
    int curr_wt=0;
    int gandolas=0;
    while(i<=j){
        curr_wt=nums[i]+nums[j];
        if(curr_wt>x){
            j--;
            gandolas++;
        }else if(curr_wt<=x){
            i++;
            j--;
            gandolas++;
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