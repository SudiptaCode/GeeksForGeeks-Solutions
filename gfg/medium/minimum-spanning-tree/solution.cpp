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