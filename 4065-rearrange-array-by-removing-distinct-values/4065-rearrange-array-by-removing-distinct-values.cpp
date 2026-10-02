class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        map<int, int> mpp;
        for(int x : nums) mpp[x]++;

        while(!mpp.empty())
        {
            for(auto it = mpp.begin(); it != mpp.end();)
            {
                ans.push_back(it->first);
                it->second--;
                if(it->second == 0) it = mpp.erase(it);
                else it++;
            }
        }
        return ans;
    }
};