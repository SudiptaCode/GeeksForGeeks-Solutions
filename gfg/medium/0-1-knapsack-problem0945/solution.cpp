
class Solution {
public:

    int solve(int i, int W, vector<int>& val,
              vector<int>& wt, vector<vector<int>>& dp) {

        
        if(i < 0 || W == 0) {
            return 0;
        }

      
        if(dp[i][W] != -1) {
            return dp[i][W];
        }

        
        int notTake = solve(i-1, W, val, wt, dp);

    
        int take = 0;

        if(wt[i] <= W) {
            take = val[i] + solve(i-1, W-wt[i], val, wt, dp);
        }

       
        return dp[i][W] = max(take, notTake);
    }

    int knapsack(int W, vector<int> &val, vector<int> &wt) {

        int n = val.size();

        vector<vector<int>> dp(n, vector<int>(W+1, -1));

        return solve(n-1, W, val, wt, dp);
    }
};
