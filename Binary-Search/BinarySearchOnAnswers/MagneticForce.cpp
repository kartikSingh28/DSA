/*
LC 1552 - Magnetic Force Between Two Balls
n empty baskets at position[i] (distinct, unsorted). Put m balls into the baskets so that the
MINIMUM magnetic force between any two balls is as LARGE as possible.
Force between balls at x and y = |x - y|. Return that maximum minimum force.
Example: position=[1,2,3,4,7], m=3 -> 3   (balls at 1, 4, 7)

Test inputs (n m / position):
5 3 / 1 2 3 4 7                  -> 3
6 2 / 5 4 3 2 1 1000000000       -> 999999999
3 3 / 1 2 3                      -> 1
2 2 / 1 100                      -> 99
4 4 / 79 74 57 22                -> 5
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &pos,int mid,int m){
    int n=pos.size();
    int balls=1;
    int last_ball=pos[0];
    for(int i=1;i<n;i++){
        if(pos[i]-last_ball>=mid){
            balls++;
            last_ball=pos[i];
        }
    }
    if(balls>=m)return true;
    else return false;
}

int solve(vector<int> &position, int m){
    int n=position.size();
    sort(position.begin(),position.end());
    int lo=1;
    int hi=position[n-1]-position[0];
    int ans=hi;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(position,mid,m)){
            ans=mid;
            lo=mid+1;
        }else{
            hi=mid-1;
        }
    }
    return ans;

}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> position(n);
    for(int i=0;i<n;i++)cin>>position[i];
    cout<<solve(position,m)<<endl;
    return 0;
}
