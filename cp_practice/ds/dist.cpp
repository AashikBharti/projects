#include <bits/stdc++.h>
using namespace std;

vector<int> bfs(vector<vector<int>>& tree, int startNode) {
    int n = tree.size();
    vector<int> dist(n, -1);
    vector<int> q;
    q.push_back(startNode);
    dist[startNode] = 0;
    int head = 0;
    while (head < q.size()) {
        int u = q[head++];
        for (int v : tree[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push_back(v);
            }
        }
    }
    return dist;
}

int farthestNode(const vector<int>& dist) {
    int maxDist = -1;
    int farthest = -1;
    for (size_t i = 0; i < dist.size(); ++i) {
        if (dist[i] > maxDist) {
            maxDist = dist[i];
            farthest = i;
        }
    }
    return farthest;
}

int main() {
    int n; // Number of nodes
    cin >> n; // Read number of nodes from input
    vector<vector<int>> tree(n); // Initialize the tree with size n

    // Read tree edges from input (assuming 0-based indexing)
    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    vector<int> dist1 = bfs(tree, 0);
    int u = farthestNode(dist1);
    vector<int> dist2 = bfs(tree, u);
    int v = farthestNode(dist2);

    cout << u << " " << v << endl;
    return 0;
}
