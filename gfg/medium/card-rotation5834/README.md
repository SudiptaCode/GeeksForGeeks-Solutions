# Initial Arrangement of Cards

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given **n** cards numbered from **1** to **n**, find an initial arrangement of these cards such that the following process removes the cards in the order 1, 2, 3, …, n.

Do the following for every number k from 1 to n:

- Move the first k cards one at a time. Each time, take the card from the front and place it at the back of the deck.
- After performing these k moves, remove the card at the front of the deck.
- The removed card must be equal to k. If it is, continue to the next value of k. Otherwise, the arrangement is invalid.

Return the initial arrangement of the cards.

 **Note:** Exactly one valid arrangement exists for every n.

 **Examples:** 

```
Input: n = 4
Output: [2, 1, 4, 3]
Explanation:
We initially have [2, 1, 4, 3]
Step1, we move the first card to the end. Deck now is: [1, 4, 3, 2]
Step2, we get 1. Hence we remove it. Deck now is: [4, 3, 2]
Step3, we move the 2 front cards one by one to the end ([4, 3, 2] -> [3, 2, 4] -> [2, 4, 3]). Deck now is: [2, 4, 3]
Step4, we get 2. Hence we remove it. Deck now is: [4, 3]
Step5, we move the first 3 cards, [4, 3] -> [3, 4] -> [4, 3] -> [3, 4]. Deck now is: [3, 4] 
Step6, we get 3. Hence we remove it. Deck now is: [4]. Finally, we're left with a single card and thus, we stop. 
``` ```
Input: n = 3
Output: [3, 1, 2]
Explanation:
We initially have [3, 1, 2]
Step1, we move the first card to the end. Deck now is: [1, 2, 3]
Step2, we get 1. Hence we remove it. Deck now is: [2, 3]
Step3, we move the 2 front cards one by one to the end ([2, 3] -> [3, 2] -> [2, 3]). Deck now is: [2, 3]
Step4, we get 2. Hence we remove it. Deck now is: [3]. Finally, we're left with single card and thus, we stop.
```

## Solution

**Language:** C++  
**Runtime:** 0.44 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T04:14:01.186Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        int val;
        unsigned int priority;
        int sz;
        Node* left;
        Node* right;

        Node(int x, unsigned int p) {
            val = x;
            priority = p;
            sz = 1;
            left = right = nullptr;
        }
    };

    mt19937 rng{
        (unsigned int)chrono::steady_clock::now()
            .time_since_epoch().count()
    };

    int getSize(Node* root) {
        return root ? root->sz : 0;
    }

    void update(Node* root) {
        if (root) {
            root->sz = 1 + getSize(root->left)
                         + getSize(root->right);
        }
    }

    // Join two sequences
    Node* merge(Node* a, Node* b) {
        if (!a) return b;
        if (!b) return a;

        if (a->priority > b->priority) {
            a->right = merge(a->right, b);
            update(a);
            return a;
        }
        else {
            b->left = merge(a, b->left);
            update(b);
            return b;
        }
    }

    // Split into first k elements and remaining elements
    void split(Node* root, int k, Node*& a, Node*& b) {
        if (!root) {
            a = b = nullptr;
            return;
        }

        if (getSize(root->left) >= k) {
            split(root->left, k, a, root->left);
            b = root;
            update(b);
        }
        else {
            split(root->right,
                  k - getSize(root->left) - 1,
                  root->right, b);

            a = root;
            update(a);
        }
    }

    void inorder(Node* root, vector<int>& ans) {
        if (!root) return;

        inorder(root->left, ans);
        ans.push_back(root->val);
        inorder(root->right, ans);
    }

public:
    vector<int> rotation(int n) {
        Node* root = nullptr;

        for (int k = n; k >= 1; k--) {

            // Insert k at the beginning
            Node* newNode = new Node(k, rng());
            root = merge(newNode, root);

            int m = n - k + 1;
            int r = k % m;

            // Reverse the rotation
            if (r > 0) {
                Node* a;
                Node* b;

                split(root, m - r, a, b);
                root = merge(b, a);
            }
        }

        vector<int> ans;
        inorder(root, ans);

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/card-rotation5834/1)