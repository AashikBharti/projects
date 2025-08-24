#include <bits/stdc++.h>
using namespace std;
#define ll long long

int solve(int n, vector<pair<int,int>> &act){
    int ans = 0;
    int last_end = 0;
    for(int i = 0; i < n; i++){
        // Check if the current activity starts after the last one ended
        if(act[i].first >= last_end){
            ans++;
            last_end = act[i].second;
        }
    }
    return ans;
}

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> act(n);

    // Read start and end times
    for(int i = 0; i < n; i++){
        int start, end;
        cin >> start >> end;
        act[i] = {start, end};
    }

    // Sort by end time (greedy requirement)
    sort(act.begin(), act.end(), [](const auto &a, const auto &b){
        return a.second < b.second;
    });

    int res = solve(n, act);
    cout << res << endl;
    return 0;
}
