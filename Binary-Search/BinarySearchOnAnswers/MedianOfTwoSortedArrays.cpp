/*
LC 4 - Median of Two Sorted Arrays
Two sorted arrays a (size n) and b (size m). Return the median of all the numbers together.
One array can be empty. Time must be O(log(n+m)).
Example: a=[1,2], b=[3,4] -> 2.5

Test inputs (n m / a / b):
2 1 / 1 3 / 2          -> 2
2 2 / 1 2 / 3 4        -> 2.5
0 1 / / 1              -> 1
1 5 / 5 / 1 2 3 4 6    -> 3.5
2 2 / 1 1 / 1 2        -> 1
*/
#include <bits/stdc++.h>
using namespace std;

double solve(vector<int> &a,vector<int> &b){

}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> a(n),b(m);
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<m;i++)cin>>b[i];
    cout<<solve(a,b)<<endl;
    return 0;
}
