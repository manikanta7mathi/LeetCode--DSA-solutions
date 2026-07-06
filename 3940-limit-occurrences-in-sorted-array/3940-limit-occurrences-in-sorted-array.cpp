class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        int prev = -1;
        int i = 0;
        int cnt = 0;
        while(i < n)
        {
            if(nums[i] == prev)
            {
                cnt++;
            }
            else
            {
                cnt = 1;
                prev = nums[i];
            }
            if(cnt <= k) ans.push_back(nums[i]);
            i++;
        }
        return ans;
    }
};