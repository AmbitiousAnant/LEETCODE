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
    int helper(TreeNode* root, int low, int high, int sum) {
        if (!root) {
            return sum;
        }
        if (root->val >= low && root->val <= high) {
            sum += root->val;
        }
        if (root->val > low) {
            sum = helper(root->left, low, high, sum);
        }
        if (root->val < high) {
            sum = helper(root->right, low, high, sum);
        }
        return sum;
    }

    int rangeSumBST(TreeNode* root, int low, int high) {
        return helper(root, low, high, 0);
    }
};