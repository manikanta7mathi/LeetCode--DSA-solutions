class Solution {

vector<int> topoSort( vector<vector<int>>& adj, unordered_set<char>& st)
{
    vector<int>indegree(26,0);
    for(int i = 0; i < 26; i++)
    {
        for(auto &it : adj[i])
        {
            indegree[it]++;
        }
    }
    queue<int> q;
    for(auto &i : st)
    {
        if(indegree[i] == 0) q.push(i);
    }
    vector<int> vec;
    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        vec.push_back(node);

        for(auto &neighbor : adj[node])
        {
            indegree[neighbor]--;
            if(indegree[neighbor] == 0) q.push(neighbor);
        }
    }
    if(vec.size() != st.size()) return {};
    return vec;
}

public:
    string alienOrder(vector<string>& words) {
        string ans = "";
        int n = words.size();
        vector<vector<int>> adj(26);
        unordered_set<char> st;

        for(int i = 0; i < n; i++)
        {
            for(auto &c : words[i])
            {
                st.insert(c - 'a');
            }
        }

        for(int i = 0; i < n-1; i++)
        {
            string s1 = words[i];
            string s2 = words[i+1];
            int len = min(s1.size(), s2.size());
            bool found = false;
            for(int ptr = 0; ptr < len; ptr++)
            {
                if(s1[ptr] != s2[ptr])
                {
                    adj[s1[ptr] - 'a'].push_back(s2[ptr] - 'a');
                    found = true;
                    break;
                }
            }
            if(!found && s1.size() > s2.size()) return "";
        }

        vector<int> topo = topoSort(adj, st);
        if(topo.empty()) return "";
        for(auto &it : topo)
        {
            ans += char(it + 'a');
        }
        return ans;
    }
};