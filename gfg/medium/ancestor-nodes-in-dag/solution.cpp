
class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> indegree(V, 0);
        vector<bitset<1000>> ancestors(V);

        // Calculate indegree
        for(int u = 0; u < V; u++) {
            for(int v : adj[u]) {
                indegree[v]++;
            }
        }

        // Initialize queue
        queue<int> q;

        for(int i = 0; i < V; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // Topological sorting
        while(!q.empty()) {

            int u = q.front();
            q.pop();

            for(int v : adj[u]) {

                // Copy all ancestors of u to v
                ancestors[v] |= ancestors[u];

                // u is also an ancestor of v
                ancestors[v].set(u);

                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        // Build final answer in ascending order
        vector<vector<int>> ans(V);

        for(int i = 0; i < V; i++) {
            for(int j = 0; j < V; j++) {

                if(ancestors[i].test(j)) {
                    ans[i].push_back(j);
                }
            }
        }

        return ans;
    }
};
