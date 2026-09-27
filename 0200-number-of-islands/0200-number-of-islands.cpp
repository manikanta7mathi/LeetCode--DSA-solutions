class Solution {
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};
    
    void dfs(int row, int col, vector<vector<char>>& grid, 
    vector<vector<int>> &vis,int n, int m)
    {
        vis[row][col] = 1;
        for(int i=0;i<4;i++)
        {
            int newr = row+dr[i];
            int newc = col+dc[i];
            if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc] == '1'
            && !vis[newr][newc])
            {
                vis[newr][newc] = 1;
                dfs(newr,newc,grid,vis,n,m);
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int cnt = 0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!vis[i][j] && grid[i][j] == '1')
                {
                    cnt++;
                    dfs(i,j,grid,vis,n,m);
                }
            }
        }
        return cnt;
    }
};