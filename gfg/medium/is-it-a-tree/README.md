# Graph is Tree or Not

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with **V** vertices numbered from **0** to **V - 1** and an edge list **edges[][]**, where each edge is represented as [u, v], indicating an edge between vertices u and v, check whether the graph is a tree.

Return true if the graph is a tree; otherwise, return false.

 **Note:** The input graph can have self-loops and multiple edges.

 **Examples:** 

```
Input: V = 4, edges = [[0, 1], [0, 2], [1, 2], [2, 3]]
 
Output: false
Explanation: The graph contains a cycle, therefore it is not a tree.

``` ```
Input: V = 4, edges = [[0, 1], [1, 2], [2, 3]]
 
Output: true
Explanation: Every node is connected and the graph has no cycles, so it is a tree.

```

## Solution

**Language:** C++  
**Runtime:** 0.25 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T15:00:16.435Z  

```cpp

class Solution {
public:
    bool isTree(int V, vector<vector<int>>& edges) {

       
        if (edges.size() != V - 1) {
            return false;
        }

     
        vector<vector<int>> adj(V);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

     
        vector<bool> visited(V, false);
        stack<int> st;

        st.push(0);
        visited[0] = true;

        int count = 0;

        while (!st.empty()) {

            int node = st.top();
            st.pop();

            count++;

            for (int neighbor : adj[node]) {

                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    st.push(neighbor);
                }
            }
        }

      
        return count == V;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/is-it-a-tree/1)