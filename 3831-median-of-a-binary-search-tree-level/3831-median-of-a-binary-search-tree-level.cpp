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
    int levelMedian(TreeNode* root, int level) {
        queue<TreeNode*> q;
        q.push(root);
        int currLevel = 0;
        while(!q.empty())
        {
            int size = q.size();
            vector<int> row;
            for(int i = 0; i < size; i++)
            {
                TreeNode* node = q.front();
                q.pop();
                row.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }

            if(currLevel == level)
            {
                sort(row.begin(), row.end());
                return row[row.size() / 2];
            }
            currLevel++;
        }
        return -1;
    }
};