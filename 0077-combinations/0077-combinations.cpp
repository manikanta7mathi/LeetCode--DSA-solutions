class Solution {
    void calculateCombinations(int idx, int k, int n, vector<int>& curr, vector<vector<int>>& ans)
    {
        if(curr.size() == k)
        {
            ans.push_back(curr);
            return;
        }
        for(int i = idx; i <= n ; i ++)
        {
            curr.push_back(i);
            calculateCombinations(i+1, k, n, curr, ans);
            curr.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> curr;
        calculateCombinations(1, k, n, curr, ans);
        return ans;
    }
};