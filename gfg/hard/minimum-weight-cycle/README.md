# Minimum Weight Cycle

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an undirected and weighted graph represented by an adjacency list  **adj[][][]**, where adj[u] contains pairs [v, w] representing an edge between vertices  **u**  and  **v**  with weight  **w**.

Find the minimum weight cycle in the graph and return its total weight.

 **Note:** The graph is guaranteed to contain at least one cycle.

 **Examples:** 

```
Input: adj[][][] = [[[1, 2], [4, 3]], [[0, 2], [2, 2], [3, 1], [4, 1]], [[1, 2], [3, 4]], [[1, 1], [2, 4]], [[1, 1], [0, 3]]]

Output: 6
Explanation: 

Minimum-weighted cycle is  0 -> 1 -> 4 -> 0 with a total weight of 6(2 + 1 + 3).
```

```
Input: adj[][][] = [[[1, 3], [4, 1]], [[0, 3], [2, 2], [4, 2], [3, 1]], [[1, 2], [3, 3]], [[1, 1], [4, 2], [2, 3]], [[0, 1], [1, 2], [3, 2]]]

Output: 5
Explanation: 

Minimum-weighted cycle is  1 -> 3 -> 4 -> 1 with a total weight of 5(1 + 2 + 2).

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T05:41:29.595Z  

```cpp

class Solution {
public:

    long long dijkstra(int src, int dst,
                       vector<vector<vector<int>>>& adj,
                       int exU, int exV, int exW) {

        int V = adj.size();

        const long long INF = LLONG_MAX / 4;

        vector<long long> dist(V, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        bool skippedForward = false;
        bool skippedBackward = false;

        while(!pq.empty()) {

            auto [d, u] = pq.top();
            pq.pop();

            if(d > dist[u]) continue;

            for(auto &edge : adj[u]) {

                int v = edge[0];
                int w = edge[1];

                
                if(u == exU && v == exV && w == exW &&
                   !skippedForward) {
                    skippedForward = true;
                    continue;
                }

                if(u == exV && v == exU && w == exW &&
                   !skippedBackward) {
                    skippedBackward = true;
                    continue;
                }

                if(dist[v] > d + w) {

                    dist[v] = d + w;

                    pq.push({dist[v], v});
                }
            }
        }

        return dist[dst];
    }

    int findMinCycle(vector<vector<vector<int>>>& adj) {

        int V = adj.size();

        const long long INF = LLONG_MAX / 4;

        long long minCycle = INF;

       
        for(int u = 0; u < V; u++) {

            for(auto &edge : adj[u]) {

                int v = edge[0];
                int w = edge[1];

              
                if(u >= v) continue;

               
                long long dist = dijkstra(
                    u, v, adj, u, v, w
                );

                if(dist != INF) {
                    minCycle = min(minCycle, dist + w);
                }
            }
        }

        if(minCycle == INF) return -1;

        return (int)minCycle;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-weight-cycle/1)