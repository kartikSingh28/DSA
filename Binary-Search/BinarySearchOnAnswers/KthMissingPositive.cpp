/*
LC 1539 - Kth Missing Positive Number
arr has positive integers in strictly increasing order. Return the k-th positive integer that is
missing from arr. Try for O(log n).
Example: arr=[2,3,4,7,11], k=5 -> 9   (missing: 1,5,6,8,9,10,...)

Test inputs (n k / arr):
5 5 / 2 3 4 7 11     -> 9
4 2 / 1 2 3 4        -> 6
1 3 / 5              -> 3
1 5 / 5              -> 6
2 1 / 1 3            -> 2
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &arr, int k){
    int n=arr.size();
    int lo=0,hi=n-1;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        int missing=arr[mid]-(mid+1);
        if(missing>=k){
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    if(hi==-1)return k; // k-th missing comes before arr[0]
    return arr[hi]+(k-(arr[hi]-(hi+1))); // last false + steps still needed
}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<solve(arr,k)<<endl;
    return 0;
}
