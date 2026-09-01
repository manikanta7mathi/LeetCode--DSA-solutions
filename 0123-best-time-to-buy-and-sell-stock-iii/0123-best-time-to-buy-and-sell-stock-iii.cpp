class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));
        for(int i = 0; i <= 1; i++)
        {
            for(int j = 2; j >= 0; j--)
            {
                dp[n][i][j] = 0;
            }
        }
        for(int i = n-1; i >= 0; i--)
        {
            for(int buy = 0; buy <= 1; buy++)
            {
                for(int cap = 2; cap >= 1; cap--)
                {
                    if(buy == 1)
                    {
                        dp[i][buy][cap] = max(-prices[i] + dp[i+1][0][cap], 0 + dp[i+1][1][cap]);
                    }
                    else
                    {
                        dp[i][buy][cap] = max(prices[i] + dp[i+1][1][cap-1], 0 + dp[i+1][0][cap]);
                    }
                }
            }
        }
        return dp[0][1][2];
    }
};