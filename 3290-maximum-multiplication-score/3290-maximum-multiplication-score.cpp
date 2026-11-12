class Solution {
public:
    long long maxScore(vector<int>& a, vector<int>& b) {
        int n = b.size();
        vector<vector<long long>> dp(5, vector<long long>(n+1, -1));
        for(int j = 0; j <= n; j++)
        {
            dp[4][j] = 0;
        }
        for(int i = 0; i < 4; i++)
        {
            dp[i][n] = -1e18;
        }
        for(int i = 3; i >= 0; i--)
        {
            for(int j = n-1; j>=0; j--)
            {
                long long take = 1LL * a[i] * b[j] + dp[i+1][j+1];
                long long skip = dp[i][j+1];
                dp[i][j] = max(take, skip);
            }
        }
        return dp[0][0];
    }
};