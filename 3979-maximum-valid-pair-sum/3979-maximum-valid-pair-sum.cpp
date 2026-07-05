class Solution {
public:
    long long maxValidPairSum(vector<int>& nums, int k) {
        int n = nums.size();
        long long ans = LLONG_MIN;
        int best = INT_MIN;
        for (int j = k; j < n; j++) 
        {
            best = max(best, nums[j-k]);
            ans = max(ans, (long long)nums[j] + best);
        }
        return ans;
    }
};
