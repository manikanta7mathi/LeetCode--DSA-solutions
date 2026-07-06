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
    bool isValid(TreeNode* node, int min, int max, unordered_map<int, TreeNode*>& rootMap, int &count)
    {
        if(!node) return true;
        if(!node->left && !node->right && rootMap.count(node->val) && rootMap[node->val] != node)
        {
            node->left = rootMap[node->val]->left;
            node->right = rootMap[node->val]->right;
            rootMap.erase(node->val);
            count++;
        }
        if(node->val <= min || node->val >= max) return false;
        return isValid(node->left, min, node->val, rootMap, count) 
        && isValid(node->right, node->val, max, rootMap, count);
    }
public:
    TreeNode* canMerge(vector<TreeNode*>& trees) {
        unordered_map<int, TreeNode*> rootMap;
        unordered_map<int, int> leafCount;
        for(auto tree : trees)
        {
            rootMap[tree->val] = tree;
            if(tree->left) leafCount[tree->left->val]++;
            if(tree->right) leafCount[tree->right->val]++;
        }
        TreeNode* root = nullptr;
        for(auto tree : trees)
        {
            if(leafCount.find(tree->val) == leafCount.end())
            {
                root = tree;
                break;
            }
        }
        if(!root) return nullptr;
        int count = 0;
        if(isValid(root, INT_MIN, INT_MAX, rootMap, count))
        {
            return rootMap.size() == 1 ? root : nullptr;
        }
        return nullptr;
    }
};