/*
LC 668 - Kth Smallest Number in Multiplication Table
An m x n multiplication table has i*j in row i, column j (both start from 1).
Return the k-th smallest number in the table. Repeated numbers count separately.
Example: m=3, n=3, k=5 -> 3
    1 2 3
    2 4 6
    3 6 9
All the numbers in order: 1 2 2 3 3 4 6 6 9, and the 5th one is 3.

Test inputs (m n k):
3 3 5                  -> 3
2 3 6                  -> 6
1 1 1                  -> 1
3 4 7                  -> 4
30000 30000 450000000  -> 168028638
*/
#include <bits/stdc++.h>
using namespace std;

int solve(int m,int n,int k){

}

int main(){
    int m,n,k;
    cin>>m>>n>>k;
    cout<<solve(m,n,k)<<endl;
    return 0;
}
