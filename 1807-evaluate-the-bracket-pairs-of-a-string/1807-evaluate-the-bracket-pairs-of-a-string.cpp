class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        int n = s.size();
        string ans = "";
        unordered_map<string, string> mpp;
        for(auto k : knowledge)
        {
            mpp[k[0]] = k[1];
        }
        int idx = 0;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(')
            {
                string key = "";
                i++;
                while(i < n && s[i] != ')')
                {
                    key += s[i];
                    i++;
                }
                if(mpp.find(key) != mpp.end()) ans += mpp[key];
                else ans += "?";
            }
            else
            {
                ans += s[i];
            }
        }
        return ans;
    }
};