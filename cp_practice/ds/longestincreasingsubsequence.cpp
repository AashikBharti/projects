#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define ll long long

int main(){
    vector<ll> nums = {10, 9, 2, 5, 3, 7, 101, 18};
    int n = nums.size();
    vector<int> dp(n, 1);

    for(int i = 1;i<n;i++){
        for(int j = 0;j < i;j++){
            if(nums[i] > nums[j]){
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
    }

    int result = *max_element(dp.begin(), dp.end()); // LIS might not end at last index
    cout<<result<<endl;
}
