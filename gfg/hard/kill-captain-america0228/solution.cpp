
class Solution {
public:
    int reachableRooms(int n, vector<vector<int>>& gates) {

        vector<vector<int>> adj(n + 1), rev(n + 1);

      
        for (auto &e : gates) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        vector<bool> vis(n + 1, false);
        vector<int> order;

      
        for (int i = 1; i <= n; i++) {

            if (vis[i]) continue;

            stack<pair<int, int>> st;

            vis[i] = true;
            st.push({i, 0});

            while (!st.empty()) {

                int u = st.top().first;
                int &idx = st.top().second;

                if (idx < adj[u].size()) {

                    int v = adj[u][idx++];

                    if (!vis[v]) {
                        vis[v] = true;
                        st.push({v, 0});
                    }

                } else {

                    order.push_back(u);
                    st.pop();
                }
            }
        }

        
        vector<int> comp(n + 1, -1);
        vector<int> sz;
        int cnt = 0;

        reverse(order.begin(), order.end());

        for (int u : order) {

            if (comp[u] != -1) continue;

            int size = 0;
            stack<int> st;

            st.push(u);
            comp[u] = cnt;

            while (!st.empty()) {

                int node = st.top();
                st.pop();

                size++;

                for (int v : rev[node]) {

                    if (comp[v] == -1) {
                        comp[v] = cnt;
                        st.push(v);
                    }
                }
            }

            sz.push_back(size);
            cnt++;
        }

     
        vector<bool> hasOut(cnt, false);

        for (auto &e : gates) {

            int u = e[0];
            int v = e[1];

            if (comp[u] != comp[v]) {
                hasOut[comp[u]] = true;
            }
        }

   
        int ans = 0;
        int sinkCount = 0;

        for (int i = 0; i < cnt; i++) {

            if (!hasOut[i]) {
                sinkCount++;
                ans = sz[i];
            }
        }

        return (sinkCount == 1) ? ans : 0;
    }
};
