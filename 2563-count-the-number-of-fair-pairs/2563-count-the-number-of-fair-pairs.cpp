class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long cnt = 0;
        for(int i = 0; i < n; i++)
        {
            int lowVal = lower - nums[i];
            int highVal = upper - nums[i];

            auto left = lower_bound(nums.begin() + i + 1, nums.end(), lowVal);

            auto right = upper_bound(nums.begin() + i + 1, nums.end(), highVal);

            cnt += (right - left);
        }
        return cnt;
    }
};