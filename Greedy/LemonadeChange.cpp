/*
LC 860 - Lemonade Change
Each lemonade costs $5. Customers come in order and pay with a $5, $10 or $20 bill.
You start with NO change. Give every customer correct change.
Return true if you can give change to everyone.
Example: [5,5,5,10,20] -> true    [5,5,10,10,20] -> false

Test inputs (n / bills):
5 / 5 5 5 10 20     -> true
5 5 5 10 20
5 10 15 10-5 20-5  
5 / 5 5 10 10 20    -> false
1 / 10              -> false
3 / 5 5 10          -> true
*/
#include <bits/stdc++.h>
using namespace std;

bool solve(vector<int> &bills){
    int n=bills.size();
    int five_bill=0;
    int ten_bill=0;
    for(int i=0;i<n;i++){
        if(bills[i]==5){
            five_bill++;
        }else if(bills[i]==10){
            ten_bill++;
            if(five_bill!=0){
                five_bill--;
            }else{
                return false;
            }
        }else{
            if(five_bill>0 && ten_bill>0){
                ten_bill--;
                five_bill--;
            }else if(five_bill>=3){
                five_bill-=3;
            }else{
                return false;
            }
        }
        return true;
    }
}


int main(){
    int n;
    cin>>n;
    vector<int> bills(n);
    for(int i=0;i<n;i++)cin>>bills[i];
    bool res=solve(bills);
    cout<<(res ? "true" : "false");
    return 0;
}
