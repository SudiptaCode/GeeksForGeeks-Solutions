class Solution {
public:
    int minDecreasingSub(vector<int>& A) {

        vector<int> temp;

        for (int x : A) {

            auto it = upper_bound(temp.begin(), temp.end(), x);

            if (it == temp.end()) {
                temp.push_back(x);
            }
            else {
                *it = x;
            }
        }

        return temp.size();
    }
};