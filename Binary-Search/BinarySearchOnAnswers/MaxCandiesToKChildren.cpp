/*
LC 2226 - Maximum Candies Allocated to K Children
candies[i] = size of pile i. You can SPLIT a pile into smaller sub-piles, but you can NOT merge piles.
Give each of the k children exactly one pile, all children must get the SAME number of candies.
Some piles can stay unused. Return the MAXIMUM candies each child can get (0 if impossible).
Example: candies=[5,8,6], k=3 -> 5   (5 | 5,3 | 5,1 -> three piles of 5)

Test inputs (n k / candies):
3 3 / 5 8 6                       -> 5
2 11 / 2 5                        -> 0
3 4 / 4 7 5                       -> 3
10 3 / 9 10 1 2 10 9 9 10 2 2     -> 10
3 1000000000000 / 10000000 10000000 10000000   -> 0
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &candies,long long  mid,long long k){
    long long child_count=0;
    int n=candies.size();
    for(int i=0;i<n;i++){
        child_count+=(long long)candies[i]/mid;
    }
    if(child_count<k)return false;
    else return true;   
}

int solve(vector<int> &candies, long long k){
    int n=candies.size();
    int lo=1,hi=0;
    long long total=0;
    for(int i=0;i<n;i++){
        hi=max(hi,candies[i]);
        total+=(long long)candies[i];
    }
    if(total<k)return 0;
    int ans=hi;
    while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(check(candies,mid,k)){
            ans=mid;
            lo=mid+1;
        }else{
            hi=mid-1;
        }
    }
    return ans;

}

int main(){
    int n;
    long long k;
    cin>>n>>k;
    vector<int> candies(n);
    for(int i=0;i<n;i++)cin>>candies[i];
    cout<<solve(candies,k)<<endl;
    return 0;
}
