class Solution {
public:
    vector<int> bitonicArray(int n, int l, int r) {
        int d = r - l;

      
        if (n > 2 * d + 1) {
            return {-1};
        }

      
        int p = max(1, n - 1 - d);

      
        int q = n - 1 - p;

        vector<int> ans;

       
        for (int i = r - p; i <= r; i++) {
            ans.push_back(i);
        }

       
        for (int i = 1; i <= q; i++) {
            ans.push_back(r - i);
        }

        return ans;
    }
};