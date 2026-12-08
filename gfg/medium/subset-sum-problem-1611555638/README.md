# Subset Sum Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of positive integers  **arr[]**  and a value  **sum**, find if there is a subset of arr[] with sum equal to given sum. 

 **Examples:** 

```
Input: arr[] = [3, 34, 4, 12, 5, 2], sum = 9
Output: true 
Explanation: Here there exists a subset with target sum = 9, 4+3+2 = 9.

```

```
Input: arr[] = [3, 34, 4, 12, 5, 2], sum = 30
Output: false
Explanation: There is no subset with target sum 30.
```

```
Input: arr[] = [1, 2, 3], sum = 6
Output: true
Explanation: The entire array can be taken as a subset, giving 1 + 2 + 3 = 6.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T12:16:50.293Z  

```cpp

class Solution {
public:
    bool isSubsetSum(vector<int>& arr, int sum) {

        int n = arr.size();

       
        vector<bool> dp(sum + 1, false);

        
        dp[0] = true;

        for(int i = 0; i < n; i++) {

          
            for(int j = sum; j >= arr[i]; j--) {

                dp[j] = dp[j] || dp[j - arr[i]];
            }
        }

        return dp[sum];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/subset-sum-problem-1611555638/1)