class Solution {
    int time;
    vector<int> dis, low;

    void dfs(int u, int parU, vector<vector<int>>& adj, vector<vector<int>>& cc)
    {
        dis[u] = low[u] = ++time;
        for(int v : adj[u])
        {
            if(dis[v] == -1)
            {
                dfs(v, u, adj, cc);
                low[u] = min(low[u], low[v]);
                if(low[v] > dis[u])
                {
                    cc.push_back({u,v});
                }
            }
            else if(v != parU)
            {
                low[u] = min(low[u], dis[v]);
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        dis.resize(n,-1);
        low.resize(n);
        time = 0;

        vector<vector<int>> adj(n);
        for(auto & edge : connections)
        {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<int>> cc; // cc - critical connections (BRIDGES)
        for(int i = 0; i < n; i++)
        {
            if(dis[i] == -1)
            {
                dfs(i, -1, adj, cc);
            }
        }
        return cc;
    }
};