#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007
#define INF 1e18

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<ll>dp(n+1,0);
    dp[0] = 1;  // Base case: There is one way to climb 0 stairs
    if(n>=1)
        dp[1] = 1;  // Base case: There is one way to climb 1 stair
    if(n>=2)
        dp[2] = 2;  // Base case: There are two ways to climb 2 stairs
    for(int i = 3;i<=n;i++){
        dp[i] = (dp[i-1] + dp[i-2]) % MOD;
    }
    cout << dp[n] << endl;
    return 0;
}
