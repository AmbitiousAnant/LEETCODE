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
    int helper(TreeNode* root, int count) {
        if (root == nullptr) return count;

        int leftDepth = helper(root->left, count + 1);
        int rightDepth = helper(root->right, count + 1);

        return max(leftDepth, rightDepth);
    }

    int maxDepth(TreeNode* root) {
        return helper(root, 0);
    }
};