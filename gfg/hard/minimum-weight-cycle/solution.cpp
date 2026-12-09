
class Solution {
public:

    long long dijkstra(int src, int dst,
                       vector<vector<vector<int>>>& adj,
                       int exU, int exV, int exW) {

        int V = adj.size();

        const long long INF = LLONG_MAX / 4;

        vector<long long> dist(V, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        bool skippedForward = false;
        bool skippedBackward = false;

        while(!pq.empty()) {

            auto [d, u] = pq.top();
            pq.pop();

            if(d > dist[u]) continue;

            for(auto &edge : adj[u]) {

                int v = edge[0];
                int w = edge[1];

                
                if(u == exU && v == exV && w == exW &&
                   !skippedForward) {
                    skippedForward = true;
                    continue;
                }

                if(u == exV && v == exU && w == exW &&
                   !skippedBackward) {
                    skippedBackward = true;
                    continue;
                }

                if(dist[v] > d + w) {

                    dist[v] = d + w;

                    pq.push({dist[v], v});
                }
            }
        }

        return dist[dst];
    }

    int findMinCycle(vector<vector<vector<int>>>& adj) {

        int V = adj.size();

        const long long INF = LLONG_MAX / 4;

        long long minCycle = INF;

       
        for(int u = 0; u < V; u++) {

            for(auto &edge : adj[u]) {

                int v = edge[0];
                int w = edge[1];

              
                if(u >= v) continue;

               
                long long dist = dijkstra(
                    u, v, adj, u, v, w
                );

                if(dist != INF) {
                    minCycle = min(minCycle, dist + w);
                }
            }
        }

        if(minCycle == INF) return -1;

        return (int)minCycle;
    }
};
