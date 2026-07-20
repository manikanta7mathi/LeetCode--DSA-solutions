class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
        long long total = 0;
        long long extend = 1;
        for(int i = 0; i < nums.size(); i++)
        {
            if(i > 0 && nums[i] != nums[i-1]) extend++;
            else extend = 1;
            total += extend;
        }
        return total;
    }
};