# Count Strongly Connected Components

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a directed graph with  **V**  vertices labeled from  **0**  to  **V - 1**, represented by an adjacency list  **adj[][]**, find the number of strongly connected components (SCCs) in the graph.

A strongly connected component is a maximal set of vertices in which every vertex is reachable from every other vertex in the same set.

 **Examples:** 

```
Input: adj[][] = [[1], [2], [0, 3], [4], [3, 5], []]
Output: 3
Explanation: The strongly connected components are: {0, 1, 2}, {3, 4} and {5}. Therefore, the total number of SCCs is 3.
 
```

```
Input: adj[][] = [[1], [2], [0]]
Output: 1
Explanation: All of the nodes are connected to each other. So, there's only one SCC.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T06:07:02.124Z  

```cpp

class Solution {
public:

    
    void dfs1(int node, vector<vector<int>>& adj,
              vector<int>& visited, stack<int>& st) {

        visited[node] = 1;

        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                dfs1(neighbor, adj, visited, st);
            }
        }

        st.push(node);
    }


    void dfs2(int node, vector<vector<int>>& revAdj,
              vector<int>& visited) {

        visited[node] = 1;

        for(int neighbor : revAdj[node]) {
            if(!visited[neighbor]) {
                dfs2(neighbor, revAdj, visited);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> visited(V, 0);
        stack<int> st;

        
        for(int i = 0; i < V; i++) {
            if(!visited[i]) {
                dfs1(i, adj, visited, st);
            }
        }

        
        vector<vector<int>> revAdj(V);

        for(int i = 0; i < V; i++) {
            for(int neighbor : adj[i]) {
                revAdj[neighbor].push_back(i);
            }
        }

        
        fill(visited.begin(), visited.end(), 0);

    
        int count = 0;

        while(!st.empty()) {

            int node = st.top();
            st.pop();

            if(!visited[node]) {
                count++;

                dfs2(node, revAdj, visited);
            }
        }

        return count;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)