class Solution {
  public:
    void dfsHelper(int node, vector<vector<int>> &adj, vector<int> &visited,
                   vector<int> &ans) {
      visited[node] = 1;
      ans.push_back(node);

      for (auto it : adj[node]) {
        if (!visited[it]) {
          dfsHelper(it, adj, visited, ans);
        }
      }
    }
    vector<int> dfs(vector<vector<int>> &adj) {
      // Code here
      int n = adj.size();

      vector<int> visited(n, 0);
      vector<int> ans;

      dfsHelper(0, adj, visited, ans);

      return ans;
    }
};