# Target Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers **arr[]**  and an integer  **target**. We need to build an expression out of arr[] by adding one of the symbols ' **+** ' or  ' **-** ' before each integer in arr[] and then concatenate all the integers. 
For example : if arr[] = [2, 1], you can add a ' **+** ' before 2 and a ' **-** ' before 1 and concatenate them to build the expression "+2-1".
Return the number of different expressions that can be built, which evaluates to target **.** 

 **Note :** An expression is considered different from another if the placement of '+' and '-' operators differs, even if the resulting value is the same. 

 **Examples :** 

```
Input: arr[] = [1, 1, 1, 1, 1], target = 3
Output: 5
Explanation: There are 5 ways to assign symbols to make the sum of nums be target 3.
-1 + 1 + 1 + 1 + 1 = 3
+1 - 1 + 1 + 1 + 1 = 3
+1 + 1 - 1 + 1 + 1 = 3
+1 + 1 + 1 - 1 + 1 = 3
+1 + 1 + 1 + 1 - 1 = 3

```

```
Input: arr[] = [1, 2, 3], target = 2
Output: 1
Explanation: There are 1 way to assign symbols to make the sum of nums be target 2(+1 -2 +3). 
```

 **Constraints:** 
1 ≤ arr.size() ≤ 50
1 ≤ arr[i] ≤ 20
0 ≤ sum(arr) ≤ 1000
-1000 ≤ target ≤ 1000

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T05:39:18.867Z  

```cpp
class Solution {
  public:
    int totalWays(vector<int>& arr, int target) {
        //  code here
        int n=arr.size();
        
        int totalSum=0;
        
        for(int i=0;i<n;i++){
            totalSum+=arr[i];
            
        }
        
        if(abs(target)>totalSum){
            return 0;
        }
        
        if((totalSum+target)%2!=0){
            return 0;
        }
        
        int required=(totalSum+target)/2;
        
        vector<vector<int>>dp(n+1,vector<int>(required+1,0));
        
        for(int i = 0; i <= n; i++) {
            dp[i][0] = 1;
        }
        
        for(int i=1;i<=n;i++){
            for(int j=0;j<=required;j++){
                
                dp[i][j]=dp[i-1][j];
                
                if(arr[i-1]<=j){
                    dp[i][j]+=dp[i-1][j-arr[i-1]];
                }
            }
        }
        return dp[n][required];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/target-sum-1626326450/1)