/*input
3 11
1 5 7
*/


#include <bits/stdc++.h>
using namespace std;


int main(int argc, char const *argv[])
{

    long long  n,x;
    cin>>n>>x;
    vector<long long> coins(n);
    for(int i = 0;i<n;i++){
        cin>>coins[i];
    }

    vector<long long> dp(x+1,INT_MAX);
    dp[0] = 0 ;

    for(int i = 1;i<=x;i++){
        for(auto coin : coins){
            if(i>=coin)
                dp[i] = min(dp[i],dp[i-coin]+1);
        }
    }
    if(dp[x]==INT_MAX)
        cout<<-1<<endl;
    else
        cout<<dp[x]<<endl;
    return 0;
}