
class Solution {
public:
    int bfs(int start, vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> dist(V, -1);
        vector<int> parent(V, -1);

        queue<int> q;

        dist[start] = 0;
        q.push(start);

        int ans = INT_MAX;

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            for(int v : adj[u]) {

               
                if(dist[v] == -1) {

                    dist[v] = dist[u] + 1;
                    parent[v] = u;

                    q.push(v);
                }

               
                else if(parent[u] != v && parent[v] != u) {

                    ans = min(ans, dist[u] + dist[v] + 1);
                }
            }
        }

        return ans;
    }

    int shortCycle(vector<vector<int>>& adj) {

        int V = adj.size();

        int ans = INT_MAX;

      
        for(int i = 0; i < V; i++) {

            ans = min(ans, bfs(i, adj));
        }

     
        if(ans == INT_MAX) {
            return -1;
        }

        return ans;
    }
};
