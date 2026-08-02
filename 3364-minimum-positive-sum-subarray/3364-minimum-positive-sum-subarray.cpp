class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int ans = INT_MAX;

        for (int start = 0; start < n; start++) {
            int windowSum = 0;
            for (int len = 1; len <= r && start + len <= n; len++) {
                windowSum += nums[start + len - 1];
                if (len >= l && windowSum > 0) {
                    ans = min(ans, windowSum);
                }
            }
        }

        return (ans == INT_MAX ? -1 : ans);
    }
};
