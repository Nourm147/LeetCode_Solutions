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

    int solve(TreeNode* node, int prefix)
    {
        if(node == nullptr)
            return 0;
        int tot = 10 * prefix + node->val;
        if(node->left == nullptr && node->right == nullptr)
            return tot;
        return solve(node->left, tot) + solve(node->right, tot);
    }

    int sumNumbers(TreeNode* root) {
        return solve(root, 0);
    }
};