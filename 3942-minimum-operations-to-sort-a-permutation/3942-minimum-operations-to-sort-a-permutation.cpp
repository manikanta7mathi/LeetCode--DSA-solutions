class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ascendingCnt = 0, decendingCnt = 0;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] == (nums[i-1] + 1) % n) ascendingCnt++;
            if(nums[i-1] == (nums[i] + 1) % n) decendingCnt++;
        }

        if(ascendingCnt == n-1 && nums[0] == 0) return 0;
        if(ascendingCnt == n-1)
        {
            int left = n - nums[0];
            int right = nums[n-1] + 1 + 2;
            return min(right, left);
        }
        else if(decendingCnt == n-1)
        {
            int left = n - nums[n-1] + 1;
            int right = (nums[0] + 1) % n + 1;
            return min(left, right);
        }
        return -1;
    }
};