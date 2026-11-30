/*
LC 763 - Partition Labels
Split s into as many parts as possible so that each letter appears in AT MOST ONE part.
Return the sizes of the parts (in order).
Example: "ababcbacadefegdehijhklij" -> 9 7 8   ("ababcbaca" "defegde" "hijhklij")

Test inputs (s):
ababcbacadefegdehijhklij   -> 9 7 8
eccbbbbdec                 -> 10
a                          -> 1
abc                        -> 1 1 1
*/
#include <bits/stdc++.h>
using namespace std;

vector<int> solve(string &s){

}

int main(){
    string s;
    cin>>s;
    vector<int> res=solve(s);
    for(int x:res)cout<<x<<" ";
    return 0;
}
