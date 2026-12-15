
class Solution {
public:
    int nodeLevel(vector<vector<int>>& adj, int x) {

        int V = adj.size();

        vector<int> dist(V, -1);
        queue<int> q;

    
        q.push(0);
        dist[0] = 0;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

          
            if (node == x) {
                return dist[node];
            }

            for (int neighbor : adj[node]) {

                if (dist[neighbor] == -1) {

                    dist[neighbor] = dist[node] + 1;
                    q.push(neighbor);
                }
            }
        }

        return -1;
    }
};
