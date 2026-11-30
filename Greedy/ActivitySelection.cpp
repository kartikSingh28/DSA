/*
GFG - N Meetings in One Room (Activity Selection)
One room, meeting i runs from start[i] to end[i]. A meeting can start only AFTER
the previous one ends (start > last end). Return the maximum number of meetings.
Example: start=[1,3,0,5,8,5], end=[2,4,6,7,9,9] -> 4

Test inputs (n / start / end):
6 / 1 3 0 5 8 5 / 2 4 6 7 9 9    -> 4
3 / 10 12 20 / 20 25 30          -> 1
1 / 5 / 7                        -> 1
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &start, vector<int> &end){

}

int main(){
    int n;
    cin>>n;
    vector<int> start(n), end(n);
    for(int i=0;i<n;i++)cin>>start[i];
    for(int i=0;i<n;i++)cin>>end[i];
    int res=solve(start,end);
    cout<<res;
    return 0;
}
