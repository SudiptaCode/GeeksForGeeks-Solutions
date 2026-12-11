
class Solution {
public:

   
    pair<int, int> bfs(int start, vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> dist(V, -1);
        queue<int> q;

        q.push(start);
        dist[start] = 0;

        int farthestNode = start;
        int maxDist = 0;

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            for(int v : adj[u]) {

                if(dist[v] == -1) {

                    dist[v] = dist[u] + 1;
                    q.push(v);

                    if(dist[v] > maxDist) {
                        maxDist = dist[v];
                        farthestNode = v;
                    }
                }
            }
        }

        return {farthestNode, maxDist};
    }

    int diameter(vector<vector<int>>& adj) {

        int V = adj.size();

        if(V <= 1) return 0;

      
        pair<int, int> first = bfs(0, adj);

        int endpoint = first.first;

     
        pair<int, int> second = bfs(endpoint, adj);

        return second.second;
    }
};
