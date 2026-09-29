class Solution {
    vector<vector<int>> ans;
    int n;
    void permutations(vector<int>& nums, int index, vector<bool>& visited, vector<int>& curr)
    {
        if(curr.size() == n)
        {
            ans.push_back(curr);
            return;
        }

        for(int i = 0; i < n; i++)
        {
            if(visited[i] == false)
            {
                visited[i] = true;
                curr.push_back(nums[i]);
                permutations(nums, i+1, visited, curr);
                curr.pop_back();
                visited[i] = false;
            }
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        n = nums.size();
        vector<bool> visited(n, false);
        permutations(nums, 0, visited, curr);
        return ans;
    }
};