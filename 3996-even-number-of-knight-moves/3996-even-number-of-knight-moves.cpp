class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        vector<vector<int>> vis(8, vector<int>(8, 0));
        queue<pair<pair<int,int>,int>> q;
        q.push({{start[0], start[1]}, 0});
        vis[start[0]][start[1]] = 1;

        int dr[8] = {-2,-2,-1,1,2,2,1,-1};
        int dc[8] = {-1,1,2,2,1,-1,-2,-2};

        while(!q.empty())
        {
            auto it = q.front();
            q.pop();
            int row = it.first.first;
            int col = it.first.second;
            int count = it.second;

            if(row == target[0] && col == target[1])
            {
                if(count % 2 == 0) return true;
            }

            for(int i = 0; i < 8; i++)
            {
                int nr = row + dr[i];
                int nc = col + dc[i];

                if(nr >= 0 && nr < 8 && nc >= 0 && nc < 8 && !vis[nr][nc])
                {
                    q.push({{nr,nc},count+1});
                    vis[nr][nc] = 1;
                }
            }
        }
        return false;
    }
};