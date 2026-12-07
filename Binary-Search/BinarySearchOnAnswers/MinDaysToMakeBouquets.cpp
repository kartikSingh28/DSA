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

int solve(vector<int> &bloomDay, int m, int k){

}

int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> bloomDay(n);
    for(int i=0;i<n;i++)cin>>bloomDay[i];
    cout<<solve(bloomDay,m,k)<<endl;
    return 0;
}
