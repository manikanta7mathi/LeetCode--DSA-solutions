class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long ans = 0;
        long long g = 0, mul = 1;
        for(int i = 0; i < nums.size(); i++)
        {
            for(int j = i + 1; j < nums.size(); j++)
            {
                mul = (long long)nums[i] * nums[j];
                g = gcd(nums[i], nums[j]);
                ans = max(ans, (mul) / (g * g));
            }
        }
        return ans;
    }
};