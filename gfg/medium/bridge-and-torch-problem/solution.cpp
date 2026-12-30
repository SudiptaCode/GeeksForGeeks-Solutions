class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();
        long long ans = 0;

        while (n >= 4) {
            int a = times[0];
            int b = times[1];
            int y = times[n - 2];
            int z = times[n - 1];

            long long cost1 = a + 2LL * b + z;
            long long cost2 = 2LL * a + y + z;

            ans += min(cost1, cost2);

            n -= 2;
        }

      
        if (n == 3) {
            ans += times[0] + times[1] + times[2];
        }
        else if (n == 2) {
            ans += times[1];
        }
        else if (n == 1) {
            ans += times[0];
        }

        return (int)ans;
    }
};