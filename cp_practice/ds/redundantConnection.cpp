#include <bits/stdc++.h>
using namespace std;




int main(){

    int n;
    cin >> n;
    vector<vector<int>> graph(n+1);
    for (int i = 1; i <=n; ++i) {
            int u, v;
            cin >> u >> v;
            graph[u].push_back(v);
            graph[v].push_back(u);
    }

    return 0;
}
