#include <bits/stdc++.h>
#define ll long long
using namespace std;

// MACRO        #define new_name existing_name
// example #define rep(i,a,b) for(int i = a;i<b;i++)
// typedef  old_name new_name
// ex-> typedef vector<int> vi

// Mathematics
// summation => n(n+1)/2
// sum of squres => n(n+1)(2n+1)/6

// logic
// 1+0 = 1
// 1 + 1 = 10
// 1! = 0

// factorial formula
// binet formula => ((1 + root(5))^n - (1 - root(5))^n)/(2^n)root(5)

// time complexity
// n<=10 -> O(n!)
// n<=20 -> O(n^3)
// for 5000 -> O(n2)
// for 100000-> O(nlog n)
// for 10^7 -> O(n)
// n->large -> O(1) or O(logn)

// example 1
#define vi vector<int>
int main(int argc, char const *argv[])
{
    vi a = {-1, 2, 4, -3, 5, 2, -5, 2};
    vi dp(a.size(), 0);
    dp[0] = a[0];
    int best = a[0];
    for (int i = 1; i < a.size(); i++)
    {
        dp[i] = max(a[i], dp[i - 1] + a[i]);
        best = max(best, dp[i]);
        cout << dp[i] << endl;
    }
    cout << best << endl;
    // int best = 0, sum = 0;
    // for (int k = 0; k < n; k++)
    // {
    //     sum = max(array[k], sum + array[k]);
    //     best = max(best, sum);
    // }
    // cout << best << "\n";

    return 0;
}
