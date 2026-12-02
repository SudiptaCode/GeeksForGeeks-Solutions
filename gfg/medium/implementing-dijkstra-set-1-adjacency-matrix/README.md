# Dijkstra Algorithm

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a connected, weighted, undirected graph with  **V**  vertices and no negative edge weights, represented by an adjacency list  **adj[][][]**, and a source vertex src, calculate the shortest distance from  **src**  to every vertex in the graph.

Each adj[u] contains pairs [v, wt], where v is an adjacent vertex and wt is the weight of the edge connecting vertices u and v.

Return an array of integers where the ith element represents the shortest distance from the source vertex src to vertex i.

 **Note:** It is guaranteed that all the shortest distance will fit in a 32-bit integer.

 **Examples:** 

```
Input: adj[][][] = [[[1, 1], [2, 6]], [[0, 1], [2, 3]], [[0, 6], [1, 3]]], src = 2
Output: [4, 3, 0]
Explanation:

Shortest Paths:
For 2 to 0 minimum distance will be 4. By following path 2 -> 1 -> 0
For 2 to 1 minimum distance will be 3. By following path 2 -> 1
For 2 to 2 minimum distance will be 0. By following path 2 -> 2

```

```
Input: adj[][][] = [[[1, 4], [2, 8]], [[0, 4], [4, 6]], [[0, 8], [3, 2]], [[2, 2], [4, 10]], [[1, 6], [3, 10]]], src = 0
Output: [0, 4, 8, 10, 10]
Explanation: 

Shortest Paths: 
For 0 to 1 minimum distance will be 4. By following path 0 -> 1
For 0 to 2 minimum distance will be 8. By following path 0 -> 2
For 0 to 3 minimum distance will be 10. By following path 0 -> 2 -> 3 
For 0 to 4 minimum distance will be 10. By following path 0 -> 1 -> 4
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T06:04:21.939Z  

```cpp
class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        // Code here
        int V=adj.size();
        
        vector<int> dist(V,INT_MAX);
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        
        dist[src]=0;
        pq.push({0,src});
        
        while(!pq.empty()){
            int distance=pq.top().first;
            int node=pq.top().second;
            
            pq.pop();
            
            if(distance>dist[node]){
                continue;
            }
            
            for(auto edge:adj[node]){
                int neighbor=edge[0];
                int weight=edge[1];
                
                if(distance+weight<dist[neighbor]){
                    dist[neighbor]=distance+weight;
                    
                    pq.push({dist[neighbor],neighbor});
                }
            }
        }
        return dist;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/implementing-dijkstra-set-1-adjacency-matrix/1)