#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {1,2,1,3,5,6,4};
    int n = arr.size();
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if ((mid == 0 || arr[mid] > arr[mid - 1]) &&
            (mid == n - 1 || arr[mid] > arr[mid + 1])) {
            cout << mid << endl;  // Found a peak
            break;
        }
        else if (mid < n - 1 && arr[mid] < arr[mid + 1]) {
            low = mid + 1;  // Move right
        } else {
            high = mid - 1; // Move left
        }
    }

    return 0;
}
