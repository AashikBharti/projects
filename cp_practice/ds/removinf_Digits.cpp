#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 1e9
#define MOD 1000000007

// int solve(int n,vector<int> &dp){
//     if (n < 0)
//         return INF;
//     if( n == 0 )
//         return 0;
//     if(dp[n]!=-1)
//         return dp[n];
//     int k = n;
//     int ans = INF;
//     while(k>0){
//         int digit = k % 10;
//         k /= 10;
//         if (digit != 0) {
//             int res = solve(n - digit, dp);
//             ans = min(ans, 1 + res);
//         }
//     }
//     return dp[n]=ans;

// }

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // input a number
    int n;
    cin >> n;
    vector<int> dp(n+1,INF);
    for(int i = 0;i<=n;i++){
        if (i<=9)
            dp[i]=1;
        else{
            int k = i;
            while(k>0){
                int digit = k % 10;
                k /= 10;
                if (digit != 0) {
                    int res = dp[i - digit];
                    dp[i] = min(dp[i], 1 + res);
                }
            }
        }
    }
    cout<<dp[n]<<endl;

    return 0;
}
