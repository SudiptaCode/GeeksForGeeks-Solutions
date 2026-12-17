
class Solution {
public:
    bool isTree(int V, vector<vector<int>>& edges) {

       
        if (edges.size() != V - 1) {
            return false;
        }

     
        vector<vector<int>> adj(V);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

     
        vector<bool> visited(V, false);
        stack<int> st;

        st.push(0);
        visited[0] = true;

        int count = 0;

        while (!st.empty()) {

            int node = st.top();
            st.pop();

            count++;

            for (int neighbor : adj[node]) {

                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    st.push(neighbor);
                }
            }
        }

      
        return count == V;
    }
};