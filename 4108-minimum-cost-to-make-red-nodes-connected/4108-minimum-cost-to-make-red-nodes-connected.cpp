class Solution {
public:
    long long minCost(int n, string colors, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto &e : edges) 
        {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        // parent order + subtree sizes (root = 0)
        vector<int> parent(n, -1), order;
        order.reserve(n);
        vector<int> st = {0};
        parent[0] = -2;
        while (!st.empty()) 
        {
            int u = st.back();
            st.pop_back();
            order.push_back(u);
            for (int v : adj[u]) if (v != parent[u]) {
                parent[v] = u;
                st.push_back(v);
            }
        }
        vector<long long> sz(n, 1);
        for (int i = n - 1; i >= 0; i--) 
        {
            int u = order[i];
            for (int v : adj[u]) if (v != parent[u]) sz[u] += sz[v];
        }

        long long C0 = 0;
        vector<long long> delta(n);
        for (int u = 0; u < n; u++) 
        {
            if (colors[u] == 'R') 
            {
                C0 += sz[u];
                delta[u] = -sz[u];
            } 
            else 
            {
                delta[u] = sz[u];
            }
        }

        // down
        vector<long long> down(n, 0);
        for (int i = n - 1; i >= 0; i--) 
        {
            int u = order[i];
            long long cur = delta[u];
            for (int v : adj[u]) if (v != parent[u]) {
                cur += min(0LL, down[v]);
            }
            down[u] = cur;
        }

        // up + answer
        const long long INF = (long long)4e18;
        vector<long long> up(n, INF);
        long long best = (long long)4e18;

        for (int i = 0; i < n; i++) 
        {
            int u = order[i];
            long long sumMin = 0;
            if (up[u] != INF) sumMin += min(0LL, up[u]);
            for (int v : adj[u]) if (v != parent[u]) {
                sumMin += min(0LL, down[v]);
            }
            long long all = down[u] + (up[u] == INF ? 0 : min(0LL, up[u]));
            best = min(best, all);

            for (int v : adj[u]) if (v != parent[u]) {
                // best set containing u without v's subtree
                up[v] = delta[u] + sumMin - min(0LL, down[v]);
            }
        }

        long long minSum = min(0LL, best); // empty set allowed
        return C0 + minSum;
    }
};