/*
LC 1482 - Minimum Number of Days to Make m Bouquets
bloomDay[i] = the day flower i blooms (after that day it stays bloomed).
One bouquet needs k ADJACENT bloomed flowers; each flower can be used in only one bouquet.
Return the minimum number of days to make m bouquets, or -1 if it is impossible.
Example: bloomDay=[1,10,3,10,2], m=3, k=1 -> 3

Test inputs (n m k / bloomDay):
5 3 1 / 1 10 3 10 2              -> 3
5 3 2 / 1 10 3 10 2              -> -1
7 2 3 / 7 7 7 7 12 7 7           -> 12
2 1 1 / 1000000000 1000000000    -> 1000000000
10 4 2 / 1 10 2 9 3 8 4 7 5 6    -> 9
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &bloom,int mid,int m,int k){
    int n=bloom.size();
    int flower_take=0;
    int boquets=0;
    for(int i=0;i<n;i++){
        if(bloom[i]<=mid){
            flower_take++;
            if(flower_take==k){
                boquets++;
                flower_take=0;
            }
        }else{
            flower_take=0;// bud aa gya bich  m flowers k
        }
    }
    if(boquets>=m)return true;
    else return false;
}

int solve(vector<int> &bloomDay, int m, int k){
    int  n=bloomDay.size();
    int lo=1,hi=0;
    if(m*k>n)return -1;
    for(int i=0;i<n;i++){
        hi=max(hi,bloomDay[i]);
    }
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(bloomDay,mid,m,k)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
}

int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> bloomDay(n);
    for(int i=0;i<n;i++)cin>>bloomDay[i];
    cout<<solve(bloomDay,m,k)<<endl;
    return 0;
}
