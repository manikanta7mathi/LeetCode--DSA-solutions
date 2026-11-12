class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int max1 = 1;
        int max2 = 1;
        int ans = 1;
        int n = nums.size();
        if(n <= 1) return n;
        if(n == 2)
        {
            if(nums[0] == nums[1]) return 1;
            return 2;
        }
        for(int i = 1; i < n; i++)
        {
            if(nums[i] > nums[i-1])
            {
                max1++;
            }
            else
            {
                max1 = 1;
            }
            ans = max(ans, max1);
        }
        for(int i = n-2; i>= 0; i--)
        {
            if(nums[i] > nums[i+1])
            {
                max2++;
            }
            else
            {
                max2 = 1;
            }
            ans = max(ans, max2);
        }
        return ans;
    }
};