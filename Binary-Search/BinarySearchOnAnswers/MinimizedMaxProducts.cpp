/*
LC 2064 - Minimized Maximum of Products Distributed to Any Store
n stores, m product types; quantities[i] = how many products of type i.
Give out ALL products. Each store gets at most ONE product type (any amount of it, can be 0).
x = the maximum number of products any single store gets. Minimize x and return it.
(n >= m is guaranteed.)
Example: n=6, quantities=[11,6] -> 3   (11 -> 3,3,3,2   6 -> 3,3)

Test inputs (n m / quantities):
6 2 / 11 6        -> 3
7 3 / 15 10 10    -> 5
1 1 / 100000      -> 100000
5 2 / 5 5         -> 3
2 2 / 1000 1      -> 1000
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &nums,int mid,int n){
    int m=nums.size();
    int store=0;
    for(int i=0;i<m;i++){
        store+=(nums[i]+mid-1)/mid;
        if(store>n){
            return false;
        }
    }
    return true;
}

int solve(int n, vector<int> &quantities){
    int m=quantities.size();
    int lo=1,hi=0;
    for(int i=0;i<n;i++){
        hi=max(hi,quantities[i]);
    }
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(quantities,mid,n)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;

}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> quantities(m);
    for(int i=0;i<m;i++)cin>>quantities[i];
    cout<<solve(n,quantities)<<endl;
    return 0;
}
