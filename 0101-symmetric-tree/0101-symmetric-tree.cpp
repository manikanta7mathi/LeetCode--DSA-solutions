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
    bool checkSymmetry(TreeNode* l, TreeNode* r)
    {
        if(!l && !r) return true;
        if(!l || !r) return false;
        if(l->val != r->val) return false;
        return checkSymmetry(l->right, r->left) && checkSymmetry(l->left, r->right);
    }
public:
    bool isSymmetric(TreeNode* root) {
        if(!root) return true;
        return checkSymmetry(root->left, root->right);
    }
};