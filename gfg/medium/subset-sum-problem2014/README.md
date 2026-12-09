# Partition Equal Subset Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array  **arr[],** determine if it can be partitioned into two subsets such that the sum of elements in both parts is the  **same.** 

 **Note:**  Each element must be in exactly one subset.

 **Examples:** 

```
Input: arr = [1, 5, 11, 5]
Output: true
Explanation: The two parts are [1, 5, 5] and [11].

```

```
Input: arr = [1, 3, 5]
Output: false
Explanation: This array can never be partitioned into two such parts.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T05:59:13.720Z  

```cpp

class Solution {
public:
    bool equalPartition(vector<int>& arr) {

        int n = arr.size();

        int totalSum = 0;

      
        for(int i = 0; i < n; i++) {
            totalSum += arr[i];
        }

 
        if(totalSum % 2 != 0) {
            return false;
        }

        int target = totalSum / 2;

       
        vector<vector<bool>> dp(n + 1,
                                vector<bool>(target + 1, false));

      
        for(int i = 0; i <= n; i++) {
            dp[i][0] = true;
        }

      
        for(int i = 1; i <= n; i++) {

            for(int j = 1; j <= target; j++) {

              
                dp[i][j] = dp[i-1][j];

               
                if(arr[i-1] <= j) {

                    dp[i][j] = dp[i][j] ||
                               dp[i-1][j-arr[i-1]];
                }
            }
        }

        return dp[n][target];
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/subset-sum-problem2014/1)