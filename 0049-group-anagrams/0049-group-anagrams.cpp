class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> mpp;
        for(auto & str : strs)
        {
            string key = str;
            sort(key.begin(), key.end());
            mpp[key].push_back(str);
        }

        for(auto mapElement : mpp)
        {
            ans.push_back(mapElement.second);
        }
        return ans;
    }
};