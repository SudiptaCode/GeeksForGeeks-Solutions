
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