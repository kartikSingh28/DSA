/*
Aggressive Cows (GFG / SPOJ AGGRCOW)
n stalls at given positions (unsorted). Place k cows in the stalls so that the
MINIMUM distance between any two cows is as LARGE as possible. Return that distance.
Example: stalls=[1,2,4,8,9], k=3 -> 3   (cows at 1, 4, 8/9)

Test inputs (n k / stalls):
5 3 / 1 2 4 8 9          -> 3
5 3 / 10 1 2 7 5         -> 4
6 5 / 2 12 11 3 26 7     -> 1
4 2 / 1 2 8 4            -> 7
2 2 / 0 1000000000       -> 1000000000
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &stalls,int mid,int k){
    int n=stalls.size();
    int cows=1;
    int last_cow=stalls[0];
    for(int i=1;i<n;i++){
        if((stalls[i]-last_cow)>=mid){
            cows++;
            last_cow=stalls[i];
        }
    }
    if(cows>=k)return true;
    else return false;
}

int solve(vector<int> &stalls, int k){
    int n=stalls.size();
    sort(stalls.begin(),stalls.end());
    //search space min distance btw cows>= so maximum min dist is every element in the search space
    // last True T T T F F F 
    int lo=1;
    int hi=stalls[n-1]-stalls[0];
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(stalls,mid,k)){
            ans=mid;
            lo=mid+1;
        }else{
            hi=mid-1;
        }
    }
    return ans;

}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> stalls(n);
    for(int i=0;i<n;i++)cin>>stalls[i];
    cout<<solve(stalls,k)<<endl;
    return 0;
}
