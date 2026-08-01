class DisjointSet{
    vector<int> rank, parent, size;
    public:
        DisjointSet(int n)
        {
            parent.resize(n+1);
            rank.resize(n+1, 0);
            size.resize(n+1, 0);

            for(int i = 0; i <= n; i++)
            {
                parent[i] = i;
            }
        }
        int findUPar(int node)
        {
            if(parent[node] == node) return node;
            return parent[node] = findUPar(parent[node]);
        }
        void unionBySize(int u, int v)
        {
            int pu = findUPar(u);
            int pv = findUPar(v);
            if(pu == pv) return;
            if(size[pu] < size[pv])
            {
                parent[pu] = pv;
                size[pv] += size[pu];
            }
            else
            {
                parent[pv] = pu;
                size[pu] += size[pv];
            }
        }

        void unionByRank(int u, int v)
        {
            int pu = findUPar(u);
            int pv = findUPar(v);
            if(pu == pv) return;

            if(rank[pu] < rank[pv])
            {
                parent[pu] = pv;
            }
            else if(rank[pv] < rank[pu])
            {
                parent[pv] = pu;
            }
            else
            {
                parent[pu] = pv;
                rank[pv]++;
            }
        }
};

class Solution {

public:
    vector<int> numIslands2(int m, int n, vector<vector<int>>& positions) {
        vector<vector<int>> vis(m, vector<int>(n, 0));
        vector<int> ans;
        DisjointSet ds(m*n);
        int cnt = 0;
        for(auto & pos : positions)
        {
            int row = pos[0];
            int col = pos[1];
            if(vis[row][col] == 1)
            {
                ans.push_back(cnt);
                continue;
            }

            vis[row][col] = 1;
            cnt++;
            int dr[4] = {-1,0,1,0};
            int dc[4] = {0,1,0,-1};
            for(int i = 0; i < 4; i++)
            {
                int nrow = row + dr[i];
                int ncol = col +  dc[i];
                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n)
                {
                    if(vis[nrow][ncol] == 1)
                    {
                        int nodeNo = row * n + col;
                        int nNodeNo = nrow * n + ncol;

                        if(ds.findUPar(nodeNo) != ds.findUPar(nNodeNo))
                        {
                            cnt--;
                            ds.unionBySize(nodeNo, nNodeNo);
                        }
                    }
                }
            }
            ans.push_back(cnt);
        }
        return ans;
    }
};