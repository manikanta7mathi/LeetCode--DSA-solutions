class Solution {
public:
    int minTrioDegree(int n, vector<vector<int>>& edges) {
        vector <unordered_set <int>> adj(n+1);
        vector <int> count (n+1, 0);
        for(auto edge : edges)
        {
            adj[min(edge[0], edge[1])].insert(max(edge[0], edge[1]));
            count[edge[0]]++;
            count[edge[1]]++;
        }
        int ans = INT_MAX;
        for(auto t1 = 1; t1 <= n; t1++)
        {
            for(auto it2 = adj[t1].begin(); it2 != adj[t1].end(); it2++)
            {
                for(auto it3 = adj[*it2].begin(); it3 != adj[*it2].end(); it3++)
                {
                    if(adj[t1].count(*it3))
                    {
                        ans = min(ans, count[t1] + count[*it2] + count[*it3] - 6);
                    }
                }
            }
        }
        return ans == INT_MAX? -1 : ans;
    }
};