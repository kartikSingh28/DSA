/*
LC 875 - Koko Eating Bananas
piles[i] = bananas in pile i. Koko eats at speed k bananas per hour. Each hour Koko picks ONE pile and
eats k from it. If the pile has fewer than k, Koko finishes it and eats nothing more that hour.
Return the minimum k to finish all the piles within h hours.
Example: piles=[3,6,7,11], h=8 -> 4

Test inputs (n h / piles):
4 8 / 3 6 7 11           -> 4
5 5 / 30 11 23 4 20      -> 30
5 6 / 30 11 23 4 20      -> 23
1 2 / 7                  -> 4
1 1000000000 / 1000000000   -> 1
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &piles,int mid,int h){
    int n=piles.size();
    long long time_taken=0;
    for(int i=0;i<n;i++){
        time_taken+=(piles[i]+mid-1)/mid;
    }
    if(time_taken<=h)return true;
    else return false;
}

int solve(vector<int> &piles, int h){
    int n=piles.size();
    int lo=1,hi=0;
    for(int i=0;i<n;i++){
        hi=max(hi,piles[i]);
    }
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(piles,mid,h)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;

}

int main(){
    int n,h;
    cin>>n>>h;
    vector<int> piles(n);
    for(int i=0;i<n;i++)cin>>piles[i];
    cout<<solve(piles,h)<<endl;
    return 0;
}
