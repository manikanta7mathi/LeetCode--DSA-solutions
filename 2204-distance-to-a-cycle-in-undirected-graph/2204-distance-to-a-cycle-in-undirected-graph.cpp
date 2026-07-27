class Solution {
public:
    vector<int> distanceToCycle(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for(auto &e : edges)
        {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            indegree[u]++;
            indegree[v]++;
        }

        queue<int> q;
        vector<bool> presented_inCycle(n, true);

        for(int i = 0; i < n; i++)
        {
            if(indegree[i] == 1) q.push(i);
        }

        while(!q.empty())
        {
            int u = q.front();
            q.pop();
            presented_inCycle[u] = false;
            for(auto &v : adj[u])
            {
                indegree[v]--;
                if(indegree[v] == 1) q.push(v);
            }
        }

        vector<int> dist(n, -1);
        queue<int> Q;

        for(int i = 0; i < n; i++)
        {
            if(presented_inCycle[i])
            {
                dist[i] = 0;
                Q.push(i);
            }
        }

        while(!Q.empty())
        {
            int curr = Q.front();
            Q.pop();
            for(auto & neigh : adj[curr])
            {
                if(dist[neigh] == -1)
                {
                    dist[neigh] = dist[curr] + 1;
                    Q.push(neigh);
                }
            }
        }
        return dist;
    }
};