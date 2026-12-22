class Solution {
public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {

        vector<int> diff(n + 1, 0);

     
        for (auto &it : intervals) {

            int l = it[0];
            int r = it[1];
            int count = it[2];

            diff[l] += count;
            diff[r + 1] -= count;
        }

  
        vector<int> ans(n, 0);

        ans[0] = diff[0];

        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] + diff[i];
        }

        return ans;
    }
};