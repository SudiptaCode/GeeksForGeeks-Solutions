class Solution {
  public:
    vector<int> topoSort(vector<vector<int>> &adj) {

      int v = adj.size();
      vector<int> indegree(v, 0);

      for (int i = 0; i < v; i++) {
        for (int neighbor : adj[i]) {
          indegree[neighbor]++;
        }
      }

      queue<int> q;

      for (int i = 0; i < v; i++) {
        if (indegree[i] == 0) {
          q.push(i);
        }
      }

      vector<int> ans;

      while (!q.empty()) {
        int node = q.front();
        q.pop();

        ans.push_back(node);

        for (int neighbor : adj[node]) {
          indegree[neighbor]--;

          if (indegree[neighbor] == 0) {
            q.push(neighbor);
          }
        }
      }
      return ans;
    }
};