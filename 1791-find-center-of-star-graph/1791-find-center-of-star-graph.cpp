class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> st;
        for(auto& e : edges)
        {
            int u = e[0];
            int v = e[1];
            if(st.count(u)) return u;
            else if(st.count(v)) return v;
            else
            {
                st.insert(u);
                st.insert(v);
            }
        }
        return -1;
    }
};