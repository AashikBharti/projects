// memoization
// #include<bits/stdc++.h>
// using namespace std;

// // define
// #define ll long long
// #define INF INT_MAX


// int solve(ll k,vector<ll>& a,vector<ll> &dp){
//     if (k < 0)
//         return INF;
//     if (k == 0)
//         return 0;
//     if (dp[k] != -1)
//         return dp[k];
//     int mn = INF;
//     for(auto x:a){
//         int res =  solve(k-x,a,dp);
//         if( res != INF)
//             mn = min(mn,res + 1);
//     }
//     return dp[k] = mn;
// }

// int main(){
//     int k;
//     cin >> k;
//     vector<ll> a = {2,3,5};
//     vector<ll> dp(k+1,-1);
//     int n = solve(k,a,dp);
//     cout<< "number of coin changes "<<n<<"\n";
//     return 0;
// }


// Tabulation

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define INF INT_MAX

int main(){
    int k;
    cin >> k;
    vector<ll> arr = {1,2,5};
    vector<ll> dp(k+1,INF);
    dp[0] = 0;
    for(int i = 1;i<=k;i++){
        for(auto x: arr){
            if (i - x >= 0){
                dp[i] = min(dp[i],dp[i-x]+1);
            }
        }
    }
    cout<< "number of coin changes "<<dp[k]<<"\n";
}
