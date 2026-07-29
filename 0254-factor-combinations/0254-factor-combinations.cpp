class Solution {
    void dfs(int n, int start, vector<int>& curr, vector<vector<int>> & ans)
    {
        for(int i = start; i * i < n; i++)
        {
            if(n % i == 0)
            {
                curr.push_back(i);
                curr.push_back(n / i);
                ans.push_back(curr);
                curr.pop_back();
                dfs(n / i, i, curr, ans);
                curr.pop_back();
            }
        }
    }
public:
    vector<vector<int>> getFactors(int n) {
        if(n <= 2) return {};
        vector<vector<int>> ans;
        vector<int> curr;
        dfs(n, 2, curr, ans);
        return ans;
    }
};