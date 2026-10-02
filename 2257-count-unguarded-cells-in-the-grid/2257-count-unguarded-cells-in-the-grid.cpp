class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        // m x n grid
        vector<vector<int>> grid(m, vector<int>(n, 0));
        vector<vector<int>> vis(m, vector<int> (n, 0));

        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};

        for(auto &i : guards)
        {
            grid[i[0]][i[1]] = 1;
            vis[i[0]][i[1]] = 1;
        }
        for(auto &j : walls)
        {
            grid[j[0]][j[1]] = 2;
            vis[j[0]][j[1]] = 1;
        }
        
        for(auto &g : guards)
        {
            int r = g[0];
            int c = g[1];
            for(int i = 0; i < 4; i++)
            {
                int nr = r + dr[i];
                int nc = c + dc[i];

                while(nr >= 0 && nr < m && nc >= 0 && nc < n)
                {
                    if(grid[nr][nc] == 1 || grid[nr][nc] == 2) break;
                    vis[nr][nc] = 1;
                    nr += dr[i];
                    nc += dc[i];
                }
            }
        }

        int ans = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0 ; j < n; j++)
            {
                if(vis[i][j] == 0) ans++;
            }
        }
        return ans;
    }
};