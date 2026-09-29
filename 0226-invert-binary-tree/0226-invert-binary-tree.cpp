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
    TreeNode* invert(TreeNode* root)
    {
        if(!root) return root;
        TreeNode* p = invert(root->left);
        TreeNode* q = invert(root->right);
        root->left = q;
        root->right = p;
        return root;
    }
public:
    TreeNode* invertTree(TreeNode* root) {
        return invert(root);
    }
};