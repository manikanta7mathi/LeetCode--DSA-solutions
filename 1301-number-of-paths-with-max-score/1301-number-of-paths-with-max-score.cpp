class Solution {
public:
    vector<int> pathsWithMaxScore(vector<string>& board) {
        int n = board.size();
        int MOD = 1e9 + 7;
        vector<vector<pair<int, int>>> dp(n, vector<pair<int, int>>(n, {-1, 0}));
        
        dp[0][0] = {0, 1};
        int dirs[3][2] = {{-1, 0}, {0, -1}, {-1, -1}};
        
        for (int i = 0; i < n; ++i) 
        {
            for (int j = 0; j < n; ++j) 
            {
                if (board[i][j] == 'X' || (i == 0 && j == 0)) continue;
                int max_s = -1;
                long long total_paths = 0;
                for (auto& d : dirs) 
                {
                    int ni = i + d[0];
                    int nj = j + d[1];
                    
                    if (ni >= 0 && nj >= 0 && dp[ni][nj].first != -1) 
                    {
                        if (dp[ni][nj].first > max_s) 
                        {
                            max_s = dp[ni][nj].first;
                            total_paths = dp[ni][nj].second;
                        } else if (dp[ni][nj].first == max_s) 
                        {
                            total_paths = (total_paths + dp[ni][nj].second) % MOD;
                        }
                    }
                }
                if (max_s != -1) 
                {
                    int current_val = (board[i][j] == 'S') ? 0 : (board[i][j] - '0');
                    dp[i][j] = {max_s + current_val, total_paths};
                }
            }
        }
        
        auto res = dp[n - 1][n - 1];
        if (res.first == -1) return {0, 0};
        return {res.first, res.second};
    }
};