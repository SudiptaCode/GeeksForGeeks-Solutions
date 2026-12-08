class Solution {
public:
    int knapsack(int W, vector<int>& val, vector<int>& wt) {
        int n = val.size();

        vector<int> dp(W + 1, 0);

        for(int i = 0; i < n; i++) {

            for(int w = W; w >= wt[i]; w--) {

                int take = val[i] + dp[w - wt[i]];

                int notTake = dp[w];

                dp[w] = max(take, notTake);
            }
        }

        return dp[W];
    }
};