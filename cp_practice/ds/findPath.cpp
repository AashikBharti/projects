#include <bits/stdc++.h>
using namespace std;

bool checkPath(vector<vector<int>> &graph,int node,int end,vector<bool> &visited){
    if(node==end) return true;
    visited[node]=true;
    for(auto i:graph[node]){
        if(!visited[i] && checkPath(graph,i,end,visited)) return true;
    }
    return false;
}


int main(){

    int n;
    cin >> n;
    vector<vector<int>> graph(n, vector<int>(n));
    for (int i = 0; i < n - 1; ++i) {
            int u, v;
            cin >> u >> v;
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
    int start;
    cin >> start;
    int end;
    cin >> end;
    vector<bool> visited(n,false);
    bool ans = checkPath(graph, start, end,visited);
    return 0;
}
