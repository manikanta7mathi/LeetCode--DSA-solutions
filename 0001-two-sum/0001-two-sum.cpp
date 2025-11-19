class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            int comp = target-nums[i];
            if(mpp.find(comp) != mpp.end())
            {
                ans.push_back(mpp[comp]);
                ans.push_back(i);
            }
            mpp[nums[i]] = i;
        }
        return ans;
    }
};