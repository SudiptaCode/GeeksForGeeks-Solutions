# Count Subsets with Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array  **arr[]**  of non-negative integers and an integer  **target**, count all subsets of the array whose sum is equal to the given target.

 **Examples:** 

```
Input: arr[] = [5, 2, 3, 10, 6, 8], target = 10
Output: 3
Explanation: The subsets {5, 2, 3}, {2, 8}, and {10} sum up to the target 10.
```

```
Input: arr[] = [2, 5, 1, 4, 3], target = 10
Output: 3
Explanation: The subsets {2, 1, 4, 3}, {5, 1, 4}, and {2, 5, 3} sum up to the target 10.
```

```
Input: arr[] = [5, 7, 8], target = 3
Output: 0
Explanation: There are no subsets of the array that sum up to the target 3.
```

```
Input: arr[] = [35, 2, 8, 22], target = 0
Output: 1
Explanation: The empty subset is the only subset with a sum of 0.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T05:54:33.613Z  

```cpp

class Solution {
public:
    int perfectSum(vector<int>& arr, int target) {

        int n = arr.size();
        int mod = 1e9 + 7;

  
        vector<vector<int>> dp(n + 1,
                               vector<int>(target + 1, 0));

     
        dp[0][0] = 1;

      
        for(int i = 1; i <= n; i++) {

            for(int j = 0; j <= target; j++) {

              
                dp[i][j] = dp[i-1][j];

             
                if(arr[i-1] <= j) {

                    dp[i][j] = (dp[i][j] +
                                dp[i-1][j-arr[i-1]]) % mod;
                }
            }
        }

        return dp[n][target];
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/perfect-sum-problem5633/1)