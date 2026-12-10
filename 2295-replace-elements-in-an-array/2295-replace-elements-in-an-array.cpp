class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(int i = 0; i < n; i++)
        {
            mpp[nums[i]] = i;
        }

        for(auto& oper : operations)
        {
            int oldVal = oper[0];
            int newVal = oper[1];
            if(mpp.find(oldVal) != mpp.end())
            {
                int idx = mpp[oldVal];
                nums[idx] = newVal;
                mpp[newVal] = idx;
                mpp.erase(oldVal);
            }
        }
        return nums;
    }
};