class Solution {
    int f(int i, int k, int buy, vector<int>& prices, vector<vector<vector<int>>> &dp){
        int n = prices.size();
        if(i == n) return 0;
        if(dp[i][k][buy] != -1) return dp[i][k][buy];
        if(buy == 1)
        {
            return dp[i][k][buy] = max(-prices[i] + f(i+1, k, 0, prices, dp), 0 + f(i+1, k, 1, prices, dp));
        }
        return dp[i][k][buy] = max(prices[i] + f(i+1, k-1, 1, prices, dp), 0 + f(i+1, k, 0, prices, dp));
    }
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>>dp(n+1, vector<vector<int>>(k+1, vector<int>(2, 0)));

        for(int i = n-1; i >= 0; i--)
        {
            for(int j = 1; j <= k; j++)
            {
                for(int buy = 0; buy <= 1; buy++)
                {
                    if(buy == 1)
                    {
                        dp[i][j][buy] = max(-prices[i] + dp[i+1][j][0], 0 + dp[i+1][j][1]);
                    }
                    else
                    {
                        dp[i][j][buy] = max(prices[i] + dp[i+1][j-1][1], 0 + dp[i+1][j][0]);
                    }
                }
            }
        }
        return dp[0][k][1];
    }
};