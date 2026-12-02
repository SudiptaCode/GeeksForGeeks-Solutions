class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        // code here
        int V=adj.size();
        
        vector<int> dist(V,-1);
        
        queue<int> q;
        
        q.push(src);
        dist[src]=0;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            
            if(node==dest){
                return dist[node];
            }
            
            for(int neighbor: adj[node]){
                if(dist[neighbor]==-1){
                    dist[neighbor]=dist[node]+1;
                    q.push(neighbor);
                }
            }
        }
        return -1;
    }
};
