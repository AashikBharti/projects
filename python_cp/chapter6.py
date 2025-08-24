# Chapter 6 Graphs
# a graph is an object composed of sets of vertices(V) and a set of edges(E)
#
# Endcoding in Python
# adjacency List
# G = [[1,2],[0,2,3],[0,1],[1]]
# adjacency Matrix
# G = [
#     [0,1,1,0],
#     [1,0,1,1],
#     [1,1,0,0],
#     [0,1,0,0]
# ]

# Search in Graphs
# Depth First Search

# Recursive
# def dfs(graph,node,visited):
#     if node in visited:
#         return
#     visited.add(node)
#     print(node)
#     for neighbour in graph[node]:
#         if neighbour not in visited:
#             dfs(graph,neighbour,visited)
#
# Itterative
# def dfs(graph,node,visited):
#     visited.add(node)
#     stack = [node]

#     while stack:
#         ele = stack.pop()
#         print(ele)
#         for child in graph[ele]:
#             if child not in visited:
#                 visited.add(child)
#                 stack.append(child)


# graph = {1:[2,3],2:[1,3,4],3:[1,4,2],4:[2,3]}

# dfs(graph,1,visited=set())
#
# in case of grid
# def dfs_grid(grid,i,j,mark='X',free='.'):
#     h = len(grid)
#     w = len(grid[0])
#     visited = [(i,j)]
#     grid[i][j] = mark

#     while visited:
#         m,n = visited.pop()
#         for k,l in [(m+1,n),(m-1,n),(m,n+1),(m,n-1)]:
#             # if condition
#             if 0<=k<h and 0<=l<w and grid[k][l]==free:
#                 grid[k][l] = mark
#                 visited.append((k,l))
#
# Breadth first Search
#
# def bfs(graph,node,visited):
#     queue = [node]
#     visited.add(node)
#     while queue:
#         ele = queue.pop(0)
#         print(ele)
#         for child in graph[ele]:
#             if child not in visited:
#                 queue.append(child)
#                 visited.add(child)

# graph = {1:[2,3],2:[1,3,4],3:[1,4,2],4:[2,3]}

# bfs(graph,1,visited=set())

# components in graph using union find

# class UnionFind:
#     def __init__(self,n) -> None:
#         self._parents = list(range(1,n+1))
#         self._ranks = [1 for _ in range(n)]

#     def find(self,p):
#         while(self._parents[p]!=p):
#             self._parents[p] = self.find(self._parents[p])

#         return self._parents[p]

#     def union(self,p,q):
#         p_root,q_root = self.find(p),self.find(q)
#         if p_root == q_root:
#             return
#         p_rank,q_rank = self._ranks[p], self._ranks[q]
#         if p_rank > q_rank :
#             self._parents[q_root] = p_root
#         elif p_rank<q_rank:
#             self._parents[p_root] = q_root
#         else:
#             self._parents[p_root] = q_root
#             self._parents[q_root] = q_root + 1

# class UnionFind:
#     def __init__(self,n) -> None:
#         self.parent = [_ for _ in range(n+1)]
#         self.rank = [1 for _ in range(n+1)]

#     def find(self,x):
#         if x == self.parent[x]:
#             return x
#         temp = self.find(self.parent[x])
#         self.parent[x] = temp
#         return temp

#     def union(self,x,y):
#         x_p = self.find(x)
#         y_p = self.find(y)
#         if y_p == x_p:
#             return
#         if y_p != x_p:
#             x_r = self.rank[x_p]
#             y_r = self.rank[y_p]

#             if x_r > y_r:
#                 self.parent[y_r] = x_r
#             elif x_r < y_r:
#                 self.parent[x_r] = y_r
#             else:
#                 self.parent[x_r] = y_r
#                 self.rank[y_r] += 1

# def nb_connected_graphs(graph):

#     n = len(graph)
#     uf = UnionFind(n)
#     nb_components = n
#     for node in range(n):
#         for ele in graph[node]:
#             if uf.union(node,ele):
#                 nb_components -=1
#     return nb_components


# cut vertexs and edges
