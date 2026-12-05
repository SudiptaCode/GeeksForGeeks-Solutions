
class Solution {
public:

    
    void dfs1(int node, vector<vector<int>>& adj,
              vector<int>& visited, stack<int>& st) {

        visited[node] = 1;

        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                dfs1(neighbor, adj, visited, st);
            }
        }

        st.push(node);
    }


    void dfs2(int node, vector<vector<int>>& revAdj,
              vector<int>& visited) {

        visited[node] = 1;

        for(int neighbor : revAdj[node]) {
            if(!visited[neighbor]) {
                dfs2(neighbor, revAdj, visited);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> visited(V, 0);
        stack<int> st;

        
        for(int i = 0; i < V; i++) {
            if(!visited[i]) {
                dfs1(i, adj, visited, st);
            }
        }

        
        vector<vector<int>> revAdj(V);

        for(int i = 0; i < V; i++) {
            for(int neighbor : adj[i]) {
                revAdj[neighbor].push_back(i);
            }
        }

        
        fill(visited.begin(), visited.end(), 0);

    
        int count = 0;

        while(!st.empty()) {

            int node = st.top();
            st.pop();

            if(!visited[node]) {
                count++;

                dfs2(node, revAdj, visited);
            }
        }

        return count;
    }
};
