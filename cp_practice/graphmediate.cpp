#include <bits/stdc++.h>
using namespace std;

// disjoint set union

class DSU{
private:
	vector<int> parent;
	vector<int> rank;
public:
	DSU(int n){
		parent.resize(n);
		rank.resize(n,1);
		for(int i = 0;i<n;i++){
			parent[i] = i;
		}
	}
	int find(int x){
		if(parent[x]!=x)
			parent[x] = find(parent[x]);
		return parent[x];
	}

	void unionSet(int x,int y){
		int px = find(x);
		int py = find(y);
		if(px==py)
			return true;
		if(px!=py){
			if(rank[px]>rank[py]){
				parent[py] = px;
			}else if(rank[py]>rank[px]){
				parent[px] = py; 
			}else{
				parent[py] = px;
				rank[px]++;
			}
		}
	}
	bool isConnected(int x,int y){
		return find(x)==find(y);
	}

};

class Graph
{
	vector<vector<int>> graph;

public:
	Graph(int V){
		graph.resize(v)
	}

	void addEdge(int u,int v){
		graph[u].push_back(v);
		graph[v].push_back(u);
	}



	~Graph(){
		cout<<"destructor"<<endl<<;
	}


};


int main(int argc, char const *argv[])
{	

5 0  
4 0  
5 2  
4 1  
2 3  
3 1  

	Graph g(7);
	g.addEdge(6,6);
	g.addEdge(6,6);
	g.addEdge(6,6);
	g.addEdge(6,6);
	return 0;
}