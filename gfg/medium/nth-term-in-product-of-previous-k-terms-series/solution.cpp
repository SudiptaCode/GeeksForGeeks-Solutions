class Solution {
    long long modPow(long long a, long long b) {
        const long long MOD = 1000000007;

        long long ans = 1;

        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % MOD;
            }

            a = (a * a) % MOD;
            b /= 2;
        }

        return ans;
    }

public:
    int findNthTerm(int n, vector<int>& arr) {

        const long long MOD = 1000000007;

        int k = arr.size();

       
        vector<long long> dp(n + 1);

      
        long long product = 1;

        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;
            product = (product * dp[i]) % MOD;
        }

    
        for (int i = k; i <= n; i++) {

           
            dp[i] = product;

            if (i < n) {

              
                long long inv = modPow(dp[i - k], MOD - 2);

                product = (product * dp[i]) % MOD;
                product = (product * inv) % MOD;
            }
        }

        return dp[n];
    }
};