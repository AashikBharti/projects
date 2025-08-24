#include <bits/stdc++.h>

using namespace std;

class Graph{
private:
	int V;
	vector<vector<int>> graph;
	bool directed;
public:
	Graph(int V,bool directed=false){
		this->V = V;
		this->directed = directed;
		graph.resize(V);
	}
	void addEdge(int u,int v){
		graph[u].push_back(v);
		if(!directed)
			graph[v].push_back(u);
	}
	void printGraph(){
		for(int i = 0;i<V ;i++){
			cout<<"Node: "<<i<<"->";
			for(int y:graph[i])
				cout<<y<<" ";
			cout<<endl;
		}
	}

	void bfsTraverse(int start){
		queue<int> q;
		vector<bool> visited(V,false);
		visited[start] = true;
		q.push(start);
		while(!q.empty()){
			int node = q.front();
			cout<<node<<"->";
			for(int neighbour:graph[node]){
				if(!visited[neighbour]){
					q.push(neighbour);
					visited[neighbour] = true;
				}
			}
			q.pop();
		}
	}
	void dfsTraverse(int start){
		stack<int> st;
		vector<bool> visited(V,false);
		st.push(start);
		visited[start] = true;
		while(!st.empty()){
			int node = st.top();
			cout<<node<<"->";
			st.pop();
			for(int neighbour:graph[node]){
				if(!visited[neighbour]){
					st.push(neighbour);
					visited[neighbour] = true;
				}
			}
		}
	}

	void dfsRecurse(int start,vector<bool> &visited){
		visited[start] = true;
		for(int neighbour:graph[start]){
			if(!visited[neighbour])
				dfsRecurse(neighbour,visited);
		}
	}

	int componenetsGraph(){
		vector<bool> visited(V,false);
		int count = 0;
		for(int i = 0;i<V;i++){
			if(!visited[i]){
				dfsRecurse(i,visited);
				count++;
			}		
		}
		return count;
	}

	bool dfs(int node,int parent,vector<bool>& visited){
		visited[node] = true;
		for(int child: graph[node]){
			if(!visited[child]){
				if(dfs(child,node,visited)) return true;
			}else if(child!=parent)
				return true;
		}
		return false;

	}

	bool ditectCycle(){
		vector<bool> visited(V,false);
		for(int i = 0;i<V;i++){
			if(!visited[i] and dfs(i,-1,visited))
				return true;
		}
		return false;
	}

// for directed graph

	bool dfs2(int node,vector<bool> &restack,vector<bool>& visited){
		restack[node] = true;
		visited[node] = true;
		for(int child: graph[node]){
			if(!visited[child]){
				if(dfs2(child,restack,visited)) return true;
			}else if(restack[child])
				return true;
		}
		return false;

	}

	bool ditectCycle2(){
		vector<bool> visited(V,false);
		vector<bool> restack(V,false);
		for(int i = 0;i<V;i++){
			if(!visited[i] && dfs2(i,restack,visited))
				return true;
		}
		return false;
	}

	// using Kahn's algorithm
	bool hasCycle(){
		vector<int> inDegree(V,0);
		for(int i = 0;i<V;i++){
			for(int neighbour:graph[i])
				inDegree[neighbour]++;
		}
		queue<int> q;
		for(int i = 0;i<V;i++){
			if(inDegree[i]==0)
				q.push(i);
		}
		int processedNodes = 0;
		while(!q.empty()){
			int node = q.front();
			q.pop();
			processedNodes++;
			for(int neighbour:graph[node])
				if(--inDegree[neighbour] == 0)
					q.push(neighbour);
		}
		return processedNodes!=V;
	}
};



int main(int argc, char const *argv[])
{    
	Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 1);  // Cycle


    cout<<g.ditectCycle()<<endl;

	return 0;
}