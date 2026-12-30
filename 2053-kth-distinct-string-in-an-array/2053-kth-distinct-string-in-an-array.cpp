class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for(string &s : arr)
        {
            mpp[s]++;
        }
        vector<string> ans;
        for(string &s : arr)
        {
            if(mpp[s] == 1) ans.push_back(s);
        }

        if(k > ans.size()) return "";
        return ans[k-1];
    }
};