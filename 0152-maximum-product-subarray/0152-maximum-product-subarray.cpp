class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MIN, prefixP = 1, suffixP = 1;
        for(int i=0;i<n;i++)
        {
            if(prefixP == 0) prefixP = 1;
            if(suffixP == 0) suffixP = 1;
            prefixP *= nums[i];
            suffixP *= nums[n-i-1];
            ans = max(ans,max(suffixP,prefixP));
        }
        return ans;
    }
};