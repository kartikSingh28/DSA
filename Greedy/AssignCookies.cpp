/*
LC 455 - Assign Cookies
Child i is happy if it gets one cookie with size >= g[i]. Each cookie goes to at most one child.
Return the maximum number of happy children.
Example: g = [1,2,3], s = [1,1] -> 1
Time O(n log n + m log m) (two sorts), Space O(1)

Test inputs (n m / g / s):
3 2 / 1 2 3 / 1 1      -> 1
2 3 / 1 2 / 1 2 3      -> 2
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &g,vector<int> &s){
    int n=g.size();
    int m=s.size();
    int count=0;

    sort(g.rbegin(),g.rend());
    sort(s.rbegin(),s.rend());
    int i=0,j=0;
    while(i<n && j<m){
        if(s[j]>=g[i]){
            count++;
            i++;
            j++;
        }else{
            i++;
        }
    }
    return count;


}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> g(n),s(m);
    for(int i=0;i<n;i++)cin>>g[i];
    for(int i=0;i<m;i++)cin>>s[i];
    int res=solve(g,s);
    cout<<res;
    return 0;
}
