class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n+3, 0);
        for(int i = n-1; i >= 0; i--)
        {
            int c1 = cost[i] + dp[i+1];
            int c2 = INT_MAX;
            if(i+2 <= n) c2 = cost[i] + dp[i+2];
            dp[i] = min(c1, c2);
        }
        return min(dp[0], dp[1]);
    }
};