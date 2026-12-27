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

    int kthSmallest(TreeNode* root, int k) {
        traverse(root);

        sort(v.begin(), v.end());

        return v[k-1];
    }
};