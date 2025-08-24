#include <bits/stdc++.h>
using namespace std;

#define ll long long


int main(){

    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
    int n = arr.size();
    int target = 5;

    int low = 0, high = n - 1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid] == target) {
            low = mid;
            break;
        }
        if(arr[low] <= arr[mid]){
            if(arr[low] <= target && target < arr[mid]) high = mid - 1;
            else low = mid + 1;
        }
        else{
            if(arr[mid] < target && target <= arr[high]) low = mid + 1;
            else high = mid - 1;
        }
    }

    return 0;
}
