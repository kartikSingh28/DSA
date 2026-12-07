/*
GFG - Allocate Minimum Number of Pages
arr[i] = pages in book i (books in order). Give the books to k students so that:
  - every student gets at least one book,
  - each student gets a CONTIGUOUS block of books,
  - every book goes to exactly one student.
Minimize the MAXIMUM pages any one student gets. Return -1 if it is impossible.
Example: arr=[12,34,67,90], k=2 -> 113   ([12,34,67] [90])

Test inputs (n k / arr):
4 2 / 12 34 67 90      -> 113
3 5 / 15 17 20         -> -1
3 1 / 22 23 67         -> 112
4 4 / 10 20 30 40      -> 40
4 3 / 5 5 5 5          -> 10
*/
#include <bits/stdc++.h>
using namespace std;

bool check(vector<int> &nums,int mid,int k){
  int n=nums.size();
  int pages_read=0;
  int student=1;
  for(int i=0;i<n;i++){
    if(pages_read+nums[i]<=mid){
      pages_read+=nums[i];
    }else{
      student++;
      pages_read=nums[i];
    }
    if(student>k){
      return false;
    }
  }
  return true;
}

int solve(vector<int> &arr, int k){
  int n=arr.size();
  int lo=0,hi=0;
  if(k>n) return -1;
  for(int i=0;i<n;i++){
    lo=max(lo,arr[i]);
    hi+=arr[i];
  }
  int ans=hi;
  while(lo<=hi){
    int mid=lo+(hi-lo)/2;
    if(check(arr,mid,k)){
      ans=mid;
      hi=mid-1;
    }else{
      lo=mid+1;
    }
  }
  return ans;

}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<solve(arr,k)<<endl;
    return 0;
}
