# detect-cycle-in-a-directed-graph

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T06:38:27.450Z  

```cpp

class Solution {
  public:

    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& visited, vector<int>& pathVisited) {

        visited[node] = 1;
        pathVisited[node] = 1;

        for(int neighbor : adj[node]) {

            if(!visited[neighbor]) {

                if(dfs(neighbor, adj, visited, pathVisited)) {
                    return true;
                }
            }

            else if(pathVisited[neighbor]) {
                return true;
            }
        }

        pathVisited[node] = 0;

        return false;
    }

    bool isCyclic(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> visited(V, 0);
        vector<int> pathVisited(V, 0);

        for(int i = 0; i < V; i++) {

            if(!visited[i]) {

                if(dfs(i, adj, visited, pathVisited)) {
                    return true;
                }
            }
        }

        return false;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)