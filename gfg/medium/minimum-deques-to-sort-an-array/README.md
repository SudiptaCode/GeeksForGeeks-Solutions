# Minimum Deques to Sort Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** of distinct integers, find the minimum number of deques required to arrange the elements in increasing order.

- Process the elements from left to right.
- Each element must be inserted at either the front or the back of any existing deque, or into a new empty deque.
- Once inserted, an element cannot be moved or removed.
- After processing all elements, each deque must contain its elements in increasing order.
- The deques can be arranged in some order such that concatenating them gives the sorted array.

 **Examples:** 

```
Input: arr[] = [3, 6, 0, 9, 5, 4]
Output: 2
Explanation: After inserting 3, 6, 0, 9, deque holds [0, 3, 6, 9], and 5 cannot be inserted at either end while maintaining the increasing order. Hence, one deque is not enough. The elements can be arranged into two deques: [0, 3] and [4, 5, 6, 9]. Concatenating them forms a sorted array. Hence, the minimum number of deques required is 2.
``` ```
Input: arr[] = [50, 45, 55, 60, 65, 40, 70, 35, 30, 75]
Output: 1
Explanation: All elements can be inserted into a single deque to obtain [30, 35, 40, 45, 50, 55, 60, 65, 70, 75]. Hence, only one deque is required.
```

## Solution

**Language:** C++  
**Runtime:** 0.41 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T04:05:57.240Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-deques-to-sort-an-array/1)