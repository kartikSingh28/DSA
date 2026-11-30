/*
GFG - Fractional Knapsack
n items, item i has value val[i] and weight wt[i]. Bag holds at most W weight.
You may take a PART of an item (half the weight -> half the value).
Return the maximum total value you can put in the bag.
Example: val=[60,100,120], wt=[10,20,30], W=50 -> 240.000000

Test inputs (n W / val / wt):
3 50 / 60 100 120 / 10 20 30    -> 240.000000
2 50 / 60 100 / 10 20           -> 160.000000
3 100 / 10 20 30 / 5 10 15      -> 60.000000
1 10 / 500 / 30                 -> 166.666667
*/
#include <bits/stdc++.h>
using namespace std;

double solve(vector<int> &val, vector<int> &wt, int W){
    int n=val.size();//finding p/w ratio
    vector<double> ratio;
    for(int i=0;i<n;i++){
        ratio.push_back((double)val[i]/wt[i]);
    }
    vector<pair<double,int>> ratio_wt(n);
    for(int i=0;i<n;i++){
        ratio_wt[i]={ratio[i],wt[i]};
    }
    sort(ratio_wt.rbegin(),ratio_wt.rend());

    
    double curr_profit=0;
    for(int i=0;i<n;i++){
        if(ratio_wt[i].second<W){
            curr_profit+=ratio_wt[i].first*ratio_wt[i].second;
            W-=ratio_wt[i].second;
        }else{
            curr_profit+=ratio_wt[i].first*W;
            break;
        }
    }
    return curr_profit;
}

int main(){
    int n, W;
    cin>>n>>W;
    vector<int> val(n), wt(n);
    for(int i=0;i<n;i++)cin>>val[i];
    for(int i=0;i<n;i++)cin>>wt[i];
    double res=solve(val,wt,W);
    cout<<fixed<<setprecision(6)<<res;
    return 0;
}
