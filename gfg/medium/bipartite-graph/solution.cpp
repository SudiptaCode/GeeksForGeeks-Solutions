
class Solution {
public:
    bool isBipartite(vector<vector<int>> &adj) {

        int V = adj.size();

      
        vector<int> color(V, -1);

       
        for(int i = 0; i < V; i++) {

            if(color[i] == -1) {

                queue<int> q;

            
                color[i] = 0;
                q.push(i);

                while(!q.empty()) {

                    int node = q.front();
                    q.pop();

                    for(int neighbor : adj[node]) {

                  
                        if(color[neighbor] == -1) {

                         
                            color[neighbor] = 1 - color[node];

                            q.push(neighbor);
                        }

               
                        else if(color[neighbor] == color[node]) {
                            return false;
                        }
                    }
                }
            }
        }

        return true;
    }
};
