#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 10e8

bool solve(int n,vector<int> &nums){
    if (n==0)
        return false;
    int max_so_far = nums[0];
    for(int i = 1;i<n;i++){
        max_so_far = max(nums[i],max_so_far-1);
        if(max_so_far <=0)
            return false;
    }
    return true;
}

int main(){
    vector<int> nums = {2,3,1,1,4};
    int n = nums.size();
    bool ans = solve(n,nums);
    cout<<ans<<endl;
    return 0;
}
