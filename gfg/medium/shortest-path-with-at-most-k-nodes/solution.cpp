
class Solution {
public:
    int findCheapestCost(int V, vector<vector<int>>& edges,
                         int src, int dst, int k) {

        const long long INF = LLONG_MAX / 4;

        vector<long long> dist(V, INF);
        dist[src] = 0;

      
        for(int i = 0; i <= k; i++) {

           
            vector<long long> temp = dist;

            for(auto &edge : edges) {

                int u = edge[0];
                int v = edge[1];
                int wt = edge[2];

                if(dist[u] != INF) {
                    temp[v] = min(temp[v], dist[u] + wt);
                }
            }

            dist = temp;
        }

        if(dist[dst] == INF) {
            return -1;
        }

        return (int)dist[dst];
    }
};
