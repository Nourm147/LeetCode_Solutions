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

    int sum(TreeNode* node, bool isLeft)
    {
        if(node == nullptr)
            return 0;
        if(node->left == nullptr && node->right == nullptr)
            return (isLeft)? node->val : 0;
        return sum(node->left, true) + sum(node->right, false);
    }

    int sumOfLeftLeaves(TreeNode* root) {
        return sum(root, false);
    }
};