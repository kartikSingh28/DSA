/*
LC 1898 - Maximum Number of Removable Characters
p is a subsequence of s. removable = different indexes of s. You choose k and remove the characters of s
at the FIRST k indexes of removable. Return the maximum k such that p is still a subsequence of s.
Indexes are the original ones, they don't shift after a removal.
Example: s=abcacb, p=ab, removable=[3,1,0] -> 2

Test inputs (s p n / removable):
abcacb ab 3 / 3 1 0             -> 2
abcbddddd abcd 6 / 3 2 1 4 5 6  -> 1
abcab abc 5 / 0 1 2 3 4         -> 0
aaaa a 3 / 2 0 1                -> 3
abab ab 3 / 2 0 1               -> 1
*/
#include <bits/stdc++.h>
using namespace std;

int solve(string &s,string &p,vector<int> &removable){

}

int main(){
    string s,p;
    int n;
    cin>>s>>p>>n;
    vector<int> removable(n);
    for(int i=0;i<n;i++)cin>>removable[i];
    cout<<solve(s,p,removable)<<endl;
    return 0;
}
