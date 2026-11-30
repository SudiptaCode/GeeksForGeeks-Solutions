class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {

        vector<vector<int>> adj(V);

        for (auto edge : edges) {

            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return adj;
    }
};