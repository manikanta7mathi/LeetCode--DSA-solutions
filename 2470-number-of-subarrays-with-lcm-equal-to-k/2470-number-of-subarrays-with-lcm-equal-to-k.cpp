class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            long long currLCM = 1;
            for(int j = i; j < n; j ++)
            {
                if(k % nums[j] != 0) break;
                currLCM = lcm(currLCM, nums[j]);
                if(currLCM == k) count++;
                if(currLCM > k) break;
            }
        }
        return count;
    }
};