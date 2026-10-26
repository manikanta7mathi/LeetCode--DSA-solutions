class Solution {
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        int ans = 0;
        queue<pair<int, int>> q;
        int dr[4] = {-1,0,1,0};
        int dc[4] = {0,1,0,-1};
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                long long sum = 0;
                if(!vis[i][j] && grid[i][j] != 0)
                {
                    queue<pair<int,int>> q;
                    q.push({i, j});
                    vis[i][j] = true;
                    while(!q.empty())
                    {
                        int r = q.front().first;
                        int c = q.front().second;
                        q.pop();
                        sum += grid[r][c];

                        for(int dx = 0; dx < 4; dx++)
                        {
                            int nr = r + dr[dx];
                            int nc = c + dc[dx];
                            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] > 0 && vis[nr][nc] == false)
                            {
                                vis[nr][nc] = true;
                                q.push({nr, nc});
                            }
                        }
                    }
                    if(sum % k == 0) ans++;
                }
            }
        }
        return ans;
    }
};