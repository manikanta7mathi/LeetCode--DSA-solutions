class Solution {
    vector<vector<int>> ans;
    void calculateCombinations(int idx, int k, int n, vector<int>& curr)
    {
        if(curr.size() == k)
        {
            ans.push_back(curr);
            return;
        }
        for(int i = idx; i <= n ; i ++)
        {
            curr.push_back(i);
            calculateCombinations(i+1, k, n, curr);
            curr.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<int> curr;
        calculateCombinations(1, k, n, curr);
        return ans;
    }
};