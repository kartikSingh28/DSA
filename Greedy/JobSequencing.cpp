/*
GFG - Job Sequencing Problem
n jobs. Job i has deadline[i] and profit[i]. Every job takes exactly 1 day,
only one job per day, and job i must be done ON or BEFORE day deadline[i].
Return {number of jobs done, maximum total profit}.
Example: deadline=[4,1,1,1], profit=[20,10,40,30] -> 2 60

Test inputs (n / deadline / profit):
4 / 4 1 1 1 / 20 10 40 30             -> 2 60
5 / 2 1 2 1 1 / 100 19 27 25 15       -> 2 127
4 / 3 1 2 2 / 50 10 20 30             -> 3 100
1 / 1 / 5                             -> 1 5
*/
#include <bits/stdc++.h>
using namespace std;

vector<int> solve(vector<int> &deadline, vector<int> &profit){
    int n=profit.size();
    vector<pair<int,int>> prof_dead(n);
    for(int i=0;i<n;i++){
        prof_dead[i]={profit[i],deadline[i]};
    }
    sort(prof_dead.rbegin(),prof_dead.rend());
    int curr_profit=0;
    for(int i=0;i<n;i++){
        if(i<=prof_dead[i].second){
            curr_profit+=prof_dead[i].first;
        }
    }

}

int main(){
    int n;
    cin>>n;
    vector<int> deadline(n), profit(n);
    for(int i=0;i<n;i++)cin>>deadline[i];
    for(int i=0;i<n;i++)cin>>profit[i];
    vector<int> res=solve(deadline,profit);
    cout<<res[0]<<" "<<res[1];
    return 0;
}
