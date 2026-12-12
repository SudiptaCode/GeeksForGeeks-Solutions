
class Solution {
public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {

        int V = adj.size();

       
        if(V == 1) {
            return {0};
        }

        vector<int> degree(V);

       
        for(int i = 0; i < V; i++) {
            degree[i] = adj[i].size();
        }

        queue<int> q;


        for(int i = 0; i < V; i++) {
            if(degree[i] == 1) {
                q.push(i);
            }
        }

        int remaining = V;

    
        while(remaining > 2) {

            int size = q.size();

            remaining -= size;

            for(int i = 0; i < size; i++) {

                int leaf = q.front();
                q.pop();

               
                for(int neighbor : adj[leaf]) {

                    degree[neighbor]--;

                  
                    if(degree[neighbor] == 1) {
                        q.push(neighbor);
                    }
                }

                degree[leaf] = 0;
            }
        }

      
        vector<int> ans;

        while(!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
