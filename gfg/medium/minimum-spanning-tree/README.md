# minimum-spanning-tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T04:47:41.756Z  

```cpp
class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
      // code here
      int V = adj.size();

      vector<int> visited(V, 0);

      priority_queue<pair<int, int>, vector<pair<int, int>>,
                     greater<pair<int, int>>>
          pq;

      pq.push({0,0});

      int sum=0;

      while(!pq.empty()){
          auto it=pq.top();
          pq.pop();

          int wt=it.first;
          int node=it.second;

          if(visited[node]==1){
              continue;
          }

          visited[node]=1;

          sum+=wt;

          for(auto neighbor:adj[node]){
              int adjNode=neighbor[0];
              int edgeWeight=neighbor[1];

              if(!visited[adjNode]){
                  pq.push({edgeWeight,adjNode});
              }
          }
      }
      return sum;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-spanning-tree/1)