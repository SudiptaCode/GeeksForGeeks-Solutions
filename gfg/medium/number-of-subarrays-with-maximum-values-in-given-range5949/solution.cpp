class Solution {
public:

    int atMost(vector<int>& arr, int limit) {

        int count = 0;
        int left = 0;

        for (int right = 0; right < arr.size(); right++) {

            if (arr[right] > limit) {
                left = right + 1;
            }

            count += right - left + 1;
        }

        return count;
    }

    int countSubarrays(vector<int>& arr, int l, int r) {

        return atMost(arr, r) - atMost(arr, l - 1);
    }
};