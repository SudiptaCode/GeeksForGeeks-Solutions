# Shortest Path in Unweighted Graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with  **V**  vertices numbered from 0 to V-1 represented by an adjacency list  **adj[][]**, where adj[i] contains all vertices adjacent to vertex i, given two vertices  **src**  and  **dest**, find the length of the shortest path from src to dest. If there is no path between src and dest, return -1.

 **Note:** All edges have a unit weight of 1.

 **Examples :** 

```
Input: adj[][] = [[1, 3], [0, 2], [1, 6], [0, 4], [3, 5], [4, 6], [2, 5, 7, 8], [6, 8], [6, 7]], src = 0, dest = 8
Output: 4
Explanation: One of the shortest paths from vertex 0 to vertex 8 is 0 -> 1 -> 2 -> 6 -> 8, which contains 4 edges.

```

```
Input: adj[][]= [[3], [3], [], [0, 1]], src = 3, dest = 2
Output: -1
Explanation: There is no path between vertices 3 and 2.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T04:58:49.168Z  

```cpp
class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        // code here
        int V=adj.size();
        
        vector<int> dist(V,-1);
        
        queue<int> q;
        
        q.push(src);
        dist[src]=0;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            
            if(node==dest){
                return dist[node];
            }
            
            for(int neighbor: adj[node]){
                if(dist[neighbor]==-1){
                    dist[neighbor]=dist[node]+1;
                    q.push(neighbor);
                }
            }
        }
        return -1;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/shortest-path-in-undirected-graph-having-unit-distance/1)