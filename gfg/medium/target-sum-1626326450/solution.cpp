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