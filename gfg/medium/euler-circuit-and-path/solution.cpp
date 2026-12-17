
class Solution {
public:
    int isEulerCircuit(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<bool> visited(V, false);

      
        int start = -1;

        for (int i = 0; i < V; i++) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

    
        if (start == -1) {
            return 2;
        }

      
        stack<int> st;
        st.push(start);
        visited[start] = true;

        while (!st.empty()) {

            int node = st.top();
            st.pop();

            for (int neighbor : adj[node]) {

                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    st.push(neighbor);
                }
            }
        }

    
        for (int i = 0; i < V; i++) {

            if (!adj[i].empty() && !visited[i]) {
                return 0;
            }
        }


        int odd = 0;

        for (int i = 0; i < V; i++) {

            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

    
        if (odd == 0) {
            return 2;
        }

        if (odd == 2) {
            return 1;
        }

        return 0;
    }
};
