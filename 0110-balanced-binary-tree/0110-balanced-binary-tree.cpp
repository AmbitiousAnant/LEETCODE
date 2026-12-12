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
    bool hmm = true;

    int help(TreeNode* root, int c) {
        if (!root) return c;
        int l = help(root->left, c + 1);
        int r = help(root->right, c + 1);
        if (abs(l - r) > 1) hmm = false;
        return max(l, r);
    }

    bool isBalanced(TreeNode* root) {
        help(root, 0);
        return hmm;
    }
};