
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
