/*
LC 134 - Gas Station
n stations on a CIRCLE. gas[i] = fuel you get at station i, cost[i] = fuel to drive from i to i+1.
Start with an empty tank at some station. Return the starting index to go around once,
or -1 if impossible. (If an answer exists, it is unique.)
Example: gas=[1,2,3,4,5], cost=[3,4,5,1,2] -> 3

Test inputs (n / gas / cost):
5 / 1 2 3 4 5 / 3 4 5 1 2    -> 3
3 / 2 3 4 / 3 4 3            -> -1
1 / 5 / 4                    -> 0
3 / 3 1 1 / 1 2 2            -> 0
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &gas, vector<int> &cost){
    int n=gas.size();
    int start=0;
    int total_gas=0;
    int gas_tank=0;
    for(int i=0;i<n;i++){
        gas_tank+=gas[i]-cost[i];
        total_gas+=gas[i]-cost[i];
        if(gas_tank<0){
            start=i+1;
            gas_tank=0;
        }
    }
    if(total_gas<0){
        return -1;
    }else{
        return start;
    }
}

int main(){
    int n;
    cin>>n;
    vector<int> gas(n), cost(n);
    for(int i=0;i<n;i++)cin>>gas[i];
    for(int i=0;i<n;i++)cin>>cost[i];
    int res=solve(gas,cost);
    cout<<res;
    return 0;
}
