#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<long long>> &mT){
    int n=mT.size();
    sort(mT.begin(),mT.end());
    int movie_count=1;
    int lastEnd=mT[0][0];
    for(int i=1;i<n;i++){
        if(mT[i][1]>=lastEnd){
            lastEnd=mT[i][0];
            movie_count++;
        }
    }
    return movie_count;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    vector<vector<long long>> moviesTime(n);
    for(int i=0;i<n;i++){
        long long a,b;
        cin>>a>>b;
        moviesTime[i]={b,a};
    }
    int res=solve(moviesTime);
    cout<<res<<endl;
    return 0;
}