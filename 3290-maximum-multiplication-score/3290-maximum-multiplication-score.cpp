class Solution {
    long long solve(int i, int j, vector<int>& a, vector<int>& b, int n, vector<vector<long long>>& dp)
    {
        if(i == 4) return 0;
        if(j == n) return -1e18;
        if(dp[i][j] != -1) return dp[i][j];
        long long take = 1LL * a[i] * b[j] + solve(i+1, j+1, a, b, n, dp);
        long long skip = solve(i, j+1, a, b, n, dp);
        return dp[i][j] = max(take, skip);
    }
public:
    long long maxScore(vector<int>& a, vector<int>& b) {
        int n = b.size();
        vector<vector<long long>> dp(5, vector<long long>(n+1, -1));
        return solve(0, 0, a, b, n, dp);
    }
};