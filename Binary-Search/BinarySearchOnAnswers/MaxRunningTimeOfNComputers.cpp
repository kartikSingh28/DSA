/*
LC 2141 - Maximum Running Time of N Computers
You have n computers and some batteries. batteries[i] = how many minutes battery i can run.
Run ALL n computers at the same time, each on one battery at a time. After any whole minute you can
take a battery out and put it in another computer (no time lost). Batteries can't be recharged.
Return the maximum number of minutes all n computers can run together.
Example: n=2, batteries=[3,3,3] -> 4

Test inputs (count n / batteries):
3 2 / 3 3 3                              -> 4
4 2 / 1 1 1 1                            -> 2
2 2 / 100 1                              -> 1
4 3 / 10 10 3 5                          -> 8
3 1 / 1000000000 1000000000 1000000000   -> 3000000000
*/
#include <bits/stdc++.h>
using namespace std;

long long solve(int n, vector<int> &batteries){

}

int main(){
    int m,n;
    cin>>m>>n;
    vector<int> batteries(m);
    for(int i=0;i<m;i++)cin>>batteries[i];
    cout<<solve(n,batteries)<<endl;
    return 0;
}
