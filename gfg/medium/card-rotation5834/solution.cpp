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