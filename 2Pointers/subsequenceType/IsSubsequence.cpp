/*
LC 392 - Is Subsequence
Return true if s is a subsequence of t: you can find the letters of s inside t, in the same order.
Gaps are allowed. Example: s=abc, t=ahbgdc -> true
(This is the check inside 1898.)  Restored from my old solution, SLIDING WNDW/form-3/isSubSequence.cpp

Test inputs (s t), print 1 for true, 0 for false:
abc ahbgdc     -> 1
axc ahbgdc     -> 0
ab ba          -> 0
b abc          -> 1
aaa aab        -> 0
*/
#include <bits/stdc++.h>
using namespace std;

bool solve(string &s,string &t){
    int i=0,j=0;
    while(i<s.length() && j<t.length()){
        if(s[i]==t[j]){
            i++;
            j++;
        }else{
            j++;
        }
    }
    if(i==s.length()){
        return true;
    }else{
        return false;
    }

}


int main(){
    string s,t;
    cin>>s>>t;
    cout<<solve(s,t)<<endl;
    return 0;
}
