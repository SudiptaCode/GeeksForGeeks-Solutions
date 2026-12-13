# Longest Cycle in Special Graph

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a directed special graph where each vertex has at most one outgoing edge, find the length of the longest cycle in the graph.  The graph is given as adjacency list  **adj[][]**.

Return -1 if the graph contains no cycle.

 **Examples:** 

```
Input: adj[][] = [[5], [0], [4], [1], [6], [6], [3]]

Output: 5
Explanation: The longest cycle in the graph is: 0 -> 5 -> 6 -> 3 -> 1 -> 0.The cycle contains 5 distinct vertices, so its length is 5.
```

```
Input: adj[][] = [[1], [2], [3], [0], [1], [4], [2], [6]]

Output: 4
Explanation: The longest cycle in the graph is: 0 -> 1 -> 2 -> 3 -> 0. Therefore, the longest cycle has length 4.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T15:13:57.184Z  

```cpp

class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> indegree(V, 0);
        vector<bool> visited(V, false);

       
        for(int u = 0; u < V; u++) {
            for(int v : adj[u]) {
                indegree[v]++;
            }
        }

        queue<int> q;

      
        for(int i = 0; i < V; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

       
        while(!q.empty()) {

            int u = q.front();
            q.pop();

            visited[u] = true;

            for(int v : adj[u]) {

                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

     
        int ans = -1;

        for(int i = 0; i < V; i++) {

            if(!visited[i]) {

                int node = i;
                int count = 0;

                while(!visited[node]) {

                    visited[node] = true;
                    count++;

                    node = adj[node][0];
                }

                ans = max(ans, count);
            }
        }

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/length-of-longest-cycle-in-a-graph/1)