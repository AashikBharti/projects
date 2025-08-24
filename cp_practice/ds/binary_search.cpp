#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define push push_back
#define pop pop_back
#define mp make_pair
#define sz() size()
#define all(x) x.begin(), x.end()
#define DE(x) cout<<#x<<" = "<<x<<endl
#define INF 10e8

int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    int n =arr.sz();
    int r = 0;
    int l = n-1;
    int target = 3;
    int result = -1;
    while(r<=l){
        int mid = r + (l-r)/2;
        if(arr[mid] == target){
            result = mid;
            break;
        }
        if(arr[mid] < target){
            r = mid + 1;
        }else{
            l = mid - 1;
        }
    }
    if(result != -1){
        cout<<"Element found at index: "<<result<<endl;
    }else{
        cout<<"Element not found"<<endl;
    }
    return 0;
}
// class Solution {
// public:
//     // This is the problem-specific function you MUST implement.
//     // It checks if a given `potential_answer` is feasible.
//     // This function MUST be monotonic.
//     bool check(long long potential_answer, /* other params like nums, k, etc. */) {
//         // ... your logic here ...
//         // Example: can we ship all packages with `potential_answer` capacity?
//         // Returns true if feasible, false otherwise.
//     }

//     int solve(vector<int>& nums /*, other inputs */) {
//         // 1. Determine the search space for your answer.
//         long long low = 1; // Smallest possible answer
//         long long high = 1e14; // A safe, large upper bound for the answer

//         long long ans = high; // Initialize with a "worst-case" or invalid value

//         // 2. Run the binary search on the answer range.
//         while (low <= high) {
//             long long mid = low + (high - low) / 2;

//             if (check(mid, nums /*, ... */)) {
//                 // `mid` is a valid solution. Store it and try for a BETTER (smaller) one.
//                 ans = mid;
//                 high = mid - 1;
//             } else {
//                 // `mid` is not a valid solution. We need to increase our value.
//                 low = mid + 1;
//             }
//         }
//         return ans;
//     }
// };
