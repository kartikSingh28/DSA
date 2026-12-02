/*
Factory Machines (CSES 1620)
n machines; machine i makes one product every k[i] seconds, all working at the same time.
Find the minimum time needed to make t products.
Example: n=3, t=7, k=[3,2,5] -> 8

Test inputs (n t / k):
3 7 / 3 2 5                 -> 8
1 10 / 1                    -> 10
2 5 / 1 1                   -> 3
1 1000000000 / 1000000000   -> 1000000000000000000
*/
#include <bits/stdc++.h>
using namespace std;
bool check(vector<int> &k,long long mid,long long t){
    int n=k.size();
    long long curr_products=0;
    for(int i=0;i<n;i++){
        curr_products+=mid/(long long)k[i];
        if(curr_products>=t)return true;
    }
    return false;
    
}

long long solve(vector<int> &k, long long t){
    int n=k.size();
    long long lo=1,hi=0;
    for(int i=0;i<n;i++){
        hi=max(hi,(long long)k[i]);
    }
    hi*=t;
    long long ans=hi;
    while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(check(k,mid,t)){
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
    int n;
    long long t;
    cin>>n>>t;
    vector<int> k(n);
    for(int i=0;i<n;i++)cin>>k[i];
    cout<<solve(k,t)<<endl;
}
