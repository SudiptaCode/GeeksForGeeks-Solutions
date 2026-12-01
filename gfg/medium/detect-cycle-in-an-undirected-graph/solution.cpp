class Solution {
  public:

    bool bfs(int start,vector<vector<int>>& adj,vector<int>& visited){
        queue<pair<int,int>> q;

        q.push({start,-1});
        visited[start]=1;

        while(!q.empty()){
            int node=q.front().first;
            int parent=q.front().second;

            q.pop();

            for(int neighbor:adj[node]){
                if(!visited[neighbor]){
                    visited[neighbor]=1;

                    q.push({neighbor,node});


                }
                else if(neighbor!=parent){
                    return true;
                }
            }
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj){
        // Code here
        int v=adj.size();


        vector<int> visited(v, 0);

        for(int i = 0; i < v; i++){
            if(!visited[i]){
                if(bfs(i,adj,visited)){
                    return true;
                }
            }
        }
        return false;
    }
};