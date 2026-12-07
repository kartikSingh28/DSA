/*
LC 2187 - Minimum Time to Complete Trips
time[i] = time bus i takes for ONE trip. All buses run at the same time, independently.
Return the minimum time needed for ALL buses together to finish at least totalTrips trips.
Example: time=[1,2,3], totalTrips=5 -> 3

Test inputs (n totalTrips / time):
3 5 / 1 2 3        -> 3
1 1 / 2            -> 2
3 9 / 5 10 10      -> 25
2 4 / 2 5          -> 6
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &time,long long mid,int t){
    int n=time.size();
    long long trips=0;
    for(int i=0;i<n;i++){
        trips+=mid/(long long)time[i];
    }
    if(trips>=(long long)t)return true;
    else return false;

}

long long solve(vector<int> &time, long long totalTrips){
    int n=time.size();
    long long lo=1,hi=0;
    for(int i=0;i<n;i++){
        hi=max(hi,(long long)time[i]);
    }
    hi*=totalTrips;
    long long ans=hi;
    while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(check(time,mid,totalTrips)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
}

int main(){
    int n;
    long long totalTrips;
    cin>>n>>totalTrips;
    vector<int> time(n);
    for(int i=0;i<n;i++)cin>>time[i];
    cout<<solve(time,totalTrips);
    return 0;
}
