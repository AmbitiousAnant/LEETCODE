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
    int helper(TreeNode*root,int c){
        if (!root) return c;
        if (!root->left) return helper(root->right, c + 1);
        if (!root->right) return helper(root->left, c + 1);
        return min(helper(root->left, c + 1), helper(root->right, c + 1));
    }
    int minDepth(TreeNode* root) {
        return helper(root,0);
    }
};