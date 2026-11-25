class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int mod = 1e9 + 7;
        for(int i = 0; i < n; i++)
        {
            long long product = 1;
            long g = 0, l = 1;
            for(int j = i; j < n; j++)
            {
                product = (product * nums[j]) % mod;
                g = gcd(g, nums[j]);
                l = lcm(l, nums[j]);
                if(product == (g * l)%mod) ans = max(ans, j-i+1);
            }
        }
        return ans;
    }
};