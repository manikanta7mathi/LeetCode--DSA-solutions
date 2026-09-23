class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n == 0) return "";
        string ans = "";
        int minLen = strs[0].size();
        for(int i = 1; i < n; i++)
        {
            minLen = min(minLen, (int)strs[i].size());
        }
        for(int i = 0; i < minLen; i++)
        {
            char ch = strs[0][i];
            for(int j = 1; j < n; j++)
            {
                if(strs[j][i] != ch)
                {
                    return ans;
                }
            }
            ans += ch;
        }
        return ans;
    }
};