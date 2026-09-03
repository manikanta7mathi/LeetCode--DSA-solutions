class Solution {
    int f(int i, vector<int>& vec, vector<int>& dp)
    {
        if(i >= vec.size()) return 0;
        if(dp[i] != -1) return dp[i];

        int take = vec[i] + f(i+2, vec, dp);
        int not_take = f(i+1, vec, dp);
        return dp[i] = max(take, not_take);
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        vector<int> temp1, temp2;
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);
        for(int i = 0; i < n; i++)
        {
            if(i != 0) temp1.push_back(nums[i]);
            if (i != n-1) temp2.push_back(nums[i]);
        }
        return max(f(0, temp1, dp1), f(0, temp2, dp2));
    }
};