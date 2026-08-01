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
    vector<long long> zigzagLevelSum(TreeNode* root) {
        if(!root) return {};
        vector<long long> ans;
        queue<TreeNode*> q;
        q.push(root);
        int level = 1;
        bool flag = true; // true = left to right & false = right to left
        while(!q.empty())
        {
            int size = q.size();
            vector<TreeNode*> vec;
            for(int i = 0; i < size; i++)
            {
                TreeNode* curr = q.front();
                q.pop();
                vec.push_back(curr);
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }

            long long sum = 0;
            if(level % 2)
            {
                for(int i = 0; i < vec.size(); i++)
                {
                    if(!vec[i]->left) break;
                    sum += vec[i]->val;
                }
            }
            else
            {
                for(int i = vec.size()-1; i >= 0; i--)
                {
                    if(!vec[i]->right) break;
                    sum += vec[i]->val;
                }
            }

            ans.push_back(sum);
            level++;
        }
        return ans;
    }
};