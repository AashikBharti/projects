/*input
3 9
2 3 5
*/


#include <bits/stdc++.h>
using namespace std;
long long  mod = 1e9 + 7;
#define INF 1000000000

int main(int argc, char const *argv[])
{
	int n,d;
	cin>>n>>d;
	vector<long long> coins(n,0);
	for(int i = 0;i<n;i++){
		cin>>coins[i];
	}


	vector<long long > dp(d+1,0);
	dp[0] = 1;
	for(int i = 1;i<=d;i++){
		for(long long  coin :coins){
			if(i>=coin)
				dp[i] += dp[i-coin]%mod;
		}
	}

	cout<<dp[d]<<endl;
	return 0;
}