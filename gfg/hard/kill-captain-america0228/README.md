# Reachable Rooms

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a directed graph with  **n**  rooms and unidirectional gates represented by a 2D array  **gates[][]**, where each gate connects one room to another, find the number of rooms that are reachable from all other rooms.

A room is considered  **reachable**  from another room if there exists a direct gate or a path consisting of one or more gates connecting them.

Return the total number of rooms that can be reached from every other room.

 **Examples:** 

```
Input: n = 5, gates[][] = [[1, 2], [2, 3], [3, 4], [4, 3], [5, 4]]
Output: 2
Explanation: Vertices 3 and 4 are reachable from all rooms.
 
Rooms 3 and 4 form a cycle, so each of them is reachable from the other. Also, rooms 1, 2, and 5 can reach this group of rooms. 
```

```
Input: n = 2, gates[][] = [[1, 2]]
Output: 1
Explanation: There is a directed gate from room 1 to room 2. Therefore, room 2 is reachable from every other room, whereas room 1 is not reachable from room 2. Hence, the answer is 1.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T06:39:05.892Z  

```cpp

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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/kill-captain-america0228/1)