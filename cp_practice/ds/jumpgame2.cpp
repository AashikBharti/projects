
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 10e8


int solve(int idx,int n, vector<int> &nums,vector<int> &dp){
    if( idx >= n-1  )
        return 0;
    if(dp[idx] != -1)
        return dp[idx];
    int ans = INF;
    for(int i = 1; i <= nums[idx]; i++){
        ans = min(ans, 1 + solve(idx + i, n, nums,dp));
    }
    return dp[idx] = ans;
}


int main(){
    vector<int> nums = {2,3,1,1,4};
    int n = nums.size();
    vector<int> dp(n, -1);
    int  ans = solve(0,n,nums,dp);
    cout << ans << endl;
    return 0;
}
