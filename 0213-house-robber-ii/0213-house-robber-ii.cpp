class Solution {
    int f(int i, vector<int>& vec)
    {
        int n = vec.size();
        vector<int> dp(n+3, 0);
        for(int i = n-1; i >= 0; i--)
        {
            int take = vec[i] + dp[i+2];
            int not_take = dp[i+1];
            dp[i] = max(take, not_take);
        }
        return dp[0];
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        vector<int> temp1, temp2;
        for(int i = 0; i < n; i++)
        {
            if(i != 0) temp1.push_back(nums[i]);
            if (i != n-1) temp2.push_back(nums[i]);
        }
        return max(f(0, temp1), f(0, temp2));
    }
};