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
    vector<int> dfs(TreeNode* node, int distance, int& ans) {
        if (!node) return {};

        if (!node->left && !node->right) return {0};

        vector<int> left = dfs(node->left, distance, ans);
        vector<int> right = dfs(node->right, distance, ans);

        for (int dl : left) 
        {
            for (int dr : right) 
            {
                if (dl + dr + 2 <= distance) ans++;
            }
        }

        vector<int> res;
        for (int d : left) if (d + 1 <= distance) res.push_back(d + 1);
        for (int d : right) if (d + 1 <= distance) res.push_back(d + 1);
        return res;
    }
public:
    int countPairs(TreeNode* root, int distance) {
        int ans = 0;
        dfs(root, distance, ans);
        return ans;
    }
};