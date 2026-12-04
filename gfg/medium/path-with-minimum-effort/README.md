# Path With Minimum Effort

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a 2D array  **mat[][]**. Find the minimum possible path cost from the top-left cell (0, 0) to the bottom-right cell by moving up, down, left, or right between adjacent cells.

 **Note:**  The cost of a path is defined as the maximum absolute difference between the values of any two consecutive cells along that path.

 **Examples:** 

```
Input: mat[][] = [[7, 2, 6, 5], [3, 1, 10, 8]]
Output: 4
Explanation: The route of [7, 3, 1, 2, 6, 5, 8] has a minimum value of maximum absolute difference between any two consecutive cells in the route, i.e., 4.

```

```
Input: mat[][] = [[2, 2, 2, 1], [8, 1, 2, 7], [2, 2, 2, 8], [2, 1, 4, 7], [2, 2, 2, 2]]
Output: 0
Explanation: The route of [2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2] has a minimum value of maximum absolute difference between any two consecutive cells in the route, i.e., 0.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T11:40:41.181Z  

```cpp
class Solution {
public:
    int minCostPath(vector<vector<int>>& mat) {

        int m = mat.size();      
        int n = mat[0].size();   

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

        dist[0][0] = 0;
        pq.push({0, 0, 0});

        int drow[] = {-1, 1, 0, 0};
        int dcol[] = {0, 0, -1, 1};

        while(!pq.empty()) {

            auto [effort, row, col] = pq.top();
            pq.pop();

            if(effort > dist[row][col]) {
                continue;
            }

          
            if(row == m - 1 && col == n - 1) {
                return effort;
            }

            for(int i = 0; i < 4; i++) {

                int nrow = row + drow[i];
                int ncol = col + dcol[i];

             
                if(nrow >= 0 && nrow < m &&
                   ncol >= 0 && ncol < n) {

                    int diff = abs(mat[row][col] - mat[nrow][ncol]);

                    int newEffort = max(effort, diff);

                    if(newEffort < dist[nrow][ncol]) {

                        dist[nrow][ncol] = newEffort;

                        pq.push({newEffort, nrow, ncol});
                    }
                }
            }
        }

        return 0;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/path-with-minimum-effort/1)