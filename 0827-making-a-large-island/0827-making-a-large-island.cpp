class DisjointSet{
public:
    vector<int> parent;
    vector<int> size;
    DisjointSet(int n)
    {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        size.assign(n, 1);
    }

    int findUpar(int node)
    {
        if(parent[node] == node) return node;
        return parent[node] = findUpar(parent[node]);
    }

    void unionBySize(int u, int v)
    {
        int uPu = findUpar(u);
        int uPv = findUpar(v);
        if(uPu == uPv) return;
        if(size[uPu] < size[uPv])
        {
            parent[uPu] = uPv;
            size[uPv] += size[uPu];
        }
        else
        {
            parent[uPv] = uPu;
            size[uPu] += size[uPv];
        }
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        DisjointSet ds(n*n);
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};
        // 1. Greaph is created
        for(int row = 0; row < n; row++)
        {
            for(int col = 0; col < n; col++)
            {
                if(grid[row][col] == 0) continue;
                for(int i = 0; i < 4; i++)
                {
                    int newr = row + dr[i];
                    int newc = col + dc[i];
                    if(newr >= 0 && newc >= 0 && newr < n && newc < n && grid[newr][newc] == 1)
                    {
                        int nodeNo = row * n + col;
                        int adjNodeNo = newr * n + newc;
                        ds.unionBySize(nodeNo, adjNodeNo);
                    }
                }
            }
        }
        int maxi = 0;
        // 2. Now check every 0->1 and store the answer
        for(int row = 0; row < n; row++)
        {
            for(int col = 0; col < n; col++)
            {
                if(grid[row][col] == 1) continue;
                unordered_set<int> components;
                for(int i = 0; i < 4; i++)
                {
                    int newr = row + dr[i];
                    int newc = col + dc[i];
                    if(newr >= 0 && newr < n && newc >= 0 && newc < n && grid[newr][newc] == 1)
                    {
                        components.insert(ds.findUpar(newr * n + newc));
                    }
                }
                int size = 0;
                for(auto &it : components)
                {
                    size += ds.size[it];
                }
                maxi = max(maxi, size+1);
            }
        }

        // Edge case : if entire matrix is of all 1's
        for(int cellNo = 0; cellNo < n*n; cellNo++)
        {
            maxi = max(maxi, ds.size[ds.findUpar(cellNo)]);
        }
        return maxi;
    }
};