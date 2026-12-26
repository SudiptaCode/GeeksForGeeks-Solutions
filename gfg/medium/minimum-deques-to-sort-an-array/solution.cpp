class Solution {
public:
    int minDeques(vector<int>& arr) {

        int n = arr.size();

       
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());

        unordered_map<int, int> rank;

        for (int i = 0; i < n; i++) {
            rank[sorted[i]] = i;
        }

       
        set<int> st;

        vector<pair<int, int>> intervals;

        for (int x : arr) {

            int r = rank[x];

            auto it = st.lower_bound(r);

           
            if (it != st.end()) {

               
                if (it != st.begin()) {

                    int succ = *it;
                    int pred = *prev(it);

                   
                    intervals.push_back({pred, succ - 1});
                }
            }

            st.insert(r);
        }

      
        sort(intervals.begin(), intervals.end(),
             [](const pair<int, int>& a,
                const pair<int, int>& b) {
                    return a.second < b.second;
             });

        int cuts = 0;
        int lastCut = -1;

        for (auto &p : intervals) {

            int left = p.first;
            int right = p.second;

          
            if (lastCut < left) {

                lastCut = right;
                cuts++;
            }
        }

        return cuts + 1;
    }
};