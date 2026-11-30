/*
LC 452 - Minimum Number of Arrows to Burst Balloons
Each balloon is [xstart, xend]. An arrow shot at x bursts every balloon with xstart <= x <= xend.
Return the minimum number of arrows to burst all balloons.
Example: [[10,16],[2,8],[1,6],[7,12]] -> 2

Test inputs (n / start end pairs):
4 / 10 16  2 8  1 6  7 12    -> 2
4 / 1 2  3 4  5 6  7 8       -> 4
4 / 1 2  2 3  3 4  4 5       -> 2
1 / 1 2                      -> 1
*/
#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &nums){
    int n=nums.size();
    sort(nums.begin(),nums.end(),[](vector<int> &a,vector<int> &b){
        return a[1]<b[1];
    });
    int arrows=1;
    int Xend=nums[0][1];
    for(int i=1;i<n;i++){
        if(nums[i][0]>Xend){
            arrows++;
            Xend=nums[i][1];
        }
    }
    return arrows;
}


int main(){
    int n;
    cin>>n;
    vector<vector<int>> points(n);
    for(int i=0;i<n;i++){
        int xs,xe;
        cin>>xs>>xe;
        points[i]={xs,xe};
    }
    int res=solve(points);
    cout<<"min arrows required"<<res<<endl;
    return 0;
}
