class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n = nums.size();
        int sum = nums[0];
        int p = 1;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] == nums[i-1] + 1)
            {
                sum += nums[i];
            }
            else
            {
                break;
            }
        }
        unordered_set<int>st(nums.begin(), nums.end());
        for(int i = sum ; i < 2500; i++)
        {
            if(st.find(i) == st.end()) return i;
        }
        return -1;
    }
};