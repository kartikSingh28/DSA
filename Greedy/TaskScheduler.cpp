/*
LC 621 - Task Scheduler
tasks = letters A-Z, each takes 1 unit. The same task needs a gap of at least n units
before it runs again (gap = other tasks or idle). Return the minimum total time.
Example: tasks = A A A B B B, n = 2 -> 8   (A B . A B . A B)

Test inputs (m n / tasks):
6 2 / A A A B B B             -> 8
6 0 / A A A B B B             -> 6
11 2 / A A A B B B C C C D D  -> 11
5 2 / A A A B C               -> 7
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<char> &tasks, int n){

}

int main(){
    int m, n;
    cin>>m>>n;
    vector<char> tasks(m);
    for(int i=0;i<m;i++)cin>>tasks[i];
    int res=solve(tasks,n);
    cout<<res;
    return 0;
}
