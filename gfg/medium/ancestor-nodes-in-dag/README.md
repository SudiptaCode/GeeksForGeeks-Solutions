# Ancestor Nodes in DAG

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a Directed Acyclic Graph (DAG) with  **V**  vertices numbered from  **0**  to  **V - 1**, represented as an adjacency list  **adj[][]**, where adj[u] contains all vertices directly reachable from vertex u.

Return a 2D array containing all ancestors of each vertex, sorted in ascending order.

A vertex u is considered an ancestor of vertex v if there exists a directed path from u to v in the graph.

 **Examples:** 

```
Input: adj[][] = [[4], [2], [], [], [1, 3]]

Output: [[], [0, 4], [0, 1, 4], [0, 4], [0]]
Explanation: 
There is no ancestor of 0.
Ancestors of 1 are 0, 4.
Ancestors of 2 are 0, 1, 4.
Ancestors of 3 are 0, 4.
Ancestors of 4 is 0.

```

```
Input: adj[][] = [[1, 2], [2], [3], []]

Output: [[], [0], [0, 1], [0, 1, 2]]
Explanation:
There is no ancestor of 0.
Ancestors of 1 is 0.
Ancestors of 2 are 0, 1.
Ancestors of 3 are 0, 1, 2.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T05:42:24.235Z  

```cpp

class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> indegree(V, 0);
        vector<bitset<1000>> ancestors(V);

        // Calculate indegree
        for(int u = 0; u < V; u++) {
            for(int v : adj[u]) {
                indegree[v]++;
            }
        }

        // Initialize queue
        queue<int> q;

        for(int i = 0; i < V; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // Topological sorting
        while(!q.empty()) {

            int u = q.front();
            q.pop();

            for(int v : adj[u]) {

                // Copy all ancestors of u to v
                ancestors[v] |= ancestors[u];

                // u is also an ancestor of v
                ancestors[v].set(u);

                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        // Build final answer in ascending order
        vector<vector<int>> ans(V);

        for(int i = 0; i < V; i++) {
            for(int j = 0; j < V; j++) {

                if(ancestors[i].test(j)) {
                    ans[i].push_back(j);
                }
            }
        }

        return ans;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/ancestor-nodes-in-dag/1)