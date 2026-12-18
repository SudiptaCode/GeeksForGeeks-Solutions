
class Solution {
public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj,
                             int src, int dest) {

        int n = adj.size();

        vector<long long> dist(n + 1, LLONG_MAX);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

      
        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

           
            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int wt = edge[1];

                if (dist[u] + wt < dist[v]) {
                    dist[v] = dist[u] + wt;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == LLONG_MAX) {
            return {-1};
        }

        vector<int> ans;
        int u = src;

        ans.push_back(u);

        while (u != dest) {
            int nextNode = -1;

            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int wt = edge[1];

                if (dist[u] == dist[v] + wt) {
                    if (nextNode == -1 || v < nextNode) {
                        nextNode = v;
                    }
                }
            }

            if (nextNode == -1) return {-1};

            u = nextNode;
            ans.push_back(u);
        }

        return ans;
    }
};
