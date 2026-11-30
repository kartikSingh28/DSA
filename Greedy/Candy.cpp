/*
LC 135 - Candy
Kids stand in a line with ratings. Every kid gets at least 1 candy, and a kid with a
higher rating than a neighbour gets MORE candy than that neighbour.
Return the minimum total candies.
Example: [1,0,2] -> 5   (2 1 2)

Test inputs (n / ratings):
3 / 1 0 2        -> 5
3 / 1 2 2        -> 4
1 / 5            -> 1
5 / 1 3 2 2 1    -> 7
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &ratings){

}

int main(){
    int n;
    cin>>n;
    vector<int> ratings(n);
    for(int i=0;i<n;i++)cin>>ratings[i];
    int res=solve(ratings);
    cout<<res;
    return 0;
}
