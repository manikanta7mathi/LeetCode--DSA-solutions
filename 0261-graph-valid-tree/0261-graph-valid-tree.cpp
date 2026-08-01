class Solution {
    bool dfs(int node, int parent, vector<int>& vis, vector<vector<int>>& adj)
    {
        vis[node] = 1;
        for(auto &it : adj[node])
        {
            if(it == parent) continue;
            if(vis[it]) return false;
            if(!dfs(it, node, vis, adj)) return false;
        }
        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;
        vector<vector<int>> adj(n);
        for(auto &e : edges)
        {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> vis(n,0);
        if(!dfs(0, -1, vis, adj)) return false;

        for(int i = 0; i < n; i++)
        {
            if(!vis[i]) return false;
        }
        return true;
    }
};