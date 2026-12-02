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