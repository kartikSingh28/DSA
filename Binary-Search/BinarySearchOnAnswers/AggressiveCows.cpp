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

int solve(vector<int> &stalls, int k){

}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> stalls(n);
    for(int i=0;i<n;i++)cin>>stalls[i];
    cout<<solve(stalls,k)<<endl;
    return 0;
}
