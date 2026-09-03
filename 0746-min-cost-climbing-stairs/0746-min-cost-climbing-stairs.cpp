class Solution {
    int f(int i, vector<int>& cost, vector<int>& dp)
    {
        if(i >= cost.size()) return 0;
        if(dp[i] != -1) return dp[i];
        int c1 = cost[i] + f(i+1, cost, dp);
        int c2 = INT_MAX;
        if(i+2 <= cost.size()) c2 = cost[i] + f(i+2, cost, dp);
        return dp[i] = min(c1, c2);
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n, -1);
        return min(f(0, cost, dp), f(1, cost, dp));
    }
};