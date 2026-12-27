/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> v;

    void traverse (TreeNode* root) {
        if (!root) return;

        v.push_back(root->val);

        traverse(root->left);
        traverse(root->right);
    }

    void countingSort(vector<int>& v) {
        int M = INT_MIN;
        for (int n : v) {
            M = max(M, n);
        }

        vector<int> freq (M+1, 0);

        for (int n : v) {
            freq[n]++;
        }

        int ind = 0;
        for (int i=0; i<=M; i++) {
            while (freq[i]) {
                v[ind++] = i;
                freq[i]--;
            }
        }
    }

    int kthSmallest(TreeNode* root, int k) {
        traverse(root);

        countingSort(v);

        return v[k-1];
    }
};