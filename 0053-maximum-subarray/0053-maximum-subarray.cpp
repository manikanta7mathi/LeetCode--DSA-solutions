class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long sum = nums[0];
        long long maxi = nums[0];
        for(int i=1;i<nums.size();i++)
        {
            sum = max((long long)nums[i],(long long)nums[i]+sum);
            if(sum > maxi)
            {
                maxi = sum;
            }
        }
        return maxi;
    }
};