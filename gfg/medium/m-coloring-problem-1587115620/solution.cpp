
class Solution {
public:

   
    bool isSafe(int node, int col,
                vector<vector<int>>& adj,
                vector<int>& color) {

        for(int neighbor : adj[node]) {

           
            if(color[neighbor] == col) {
                return false;
            }
        }

        return true;
    }

   
    bool solve(int node, int V, int m,
               vector<vector<int>>& adj,
               vector<int>& color) {

        
        if(node == V) {
            return true;
        }

        
        for(int col = 0; col < m; col++) {

            if(isSafe(node, col, adj, color)) {

                
                color[node] = col;

              
                if(solve(node + 1, V, m, adj, color)) {
                    return true;
                }

               
                color[node] = -1;
            }
        }

       
        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {

        int V = adj.size();

        if(V == 0) return true;
        if(m <= 0) return false;

       
        vector<int> color(V, -1);

        return solve(0, V, m, adj, color);
    }
};