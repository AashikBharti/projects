/*input
4 3 5
1 2 5
1 3 9
2 3 3
1 2
2 1
1 3
1 4
3 2
*/


#include <bits/stdc++.h>
using namespace std;

typedef {  :

int main(int argc, char const *argv[])
{
    int n, m, q;
    cin >> n >> m >> q;
    
    vector<vector<pair<int, int>>> graph(n + 1);
    for (int i = 0; i < m; i++) { 
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
    }



	return 0;
}




