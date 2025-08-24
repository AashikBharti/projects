/*input
4 10
4 8 5 3
5 12 8 1
*/



#include <bits/stdc++.h>
using namespace std;

#define mod 1000000007


int main(int argc, char const *argv[])
{
	int n,k;
	cin >> n >> k ;
	vector<int> arr(n,0);
	
	vector<int> dp(n+1,0);

	for(int i = 0;i < n;i++){
		cin>> arr[i];
	}

	return 0;
}