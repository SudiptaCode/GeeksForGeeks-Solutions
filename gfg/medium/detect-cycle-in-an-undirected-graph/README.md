# Undirected Graph Cycle

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with   V   vertices numbered from   0   to   V - 1 , represented by an adjacency list   adj[][] , where adj[u] contains all vertices adjacent to vertex u, find if the graph contains a cycle.

Return true if the graph contains a cycle; otherwise, return false.

  Note:   The graph may consist of multiple connected components.

 **Examples:** 

```
Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]]
Output: true
Explanation: 

1 -> 2 -> 0 -> 1 is a cycle.

```

```
Input: adj[][] = [[1], [0, 2], [1, 3], [2]]
Output: false
Explanation: 

No cycle in the graph.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T04:24:51.701Z  

```cpp
class Solution {
  public:

    bool bfs(int start,vector<vector<int>>& adj,vector<int>& visited){
        queue<pair<int,int>> q;

        q.push({start,-1});
        visited[start]=1;

        while(!q.empty()){
            int node=q.front().first;
            int parent=q.front().second;

            q.pop();

            for(int neighbor:adj[node]){
                if(!visited[neighbor]){
                    visited[neighbor]=1;

                    q.push({neighbor,node});


                }
                else if(neighbor!=parent){
                    return true;
                }
            }
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj){
        // Code here
        int v=adj.size();


        vector<int> visited(v, 0);

        for(int i = 0; i < v; i++){
            if(!visited[i]){
                if(bfs(i,adj,visited)){
                    return true;
                }
            }
        }
        return false;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)