class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n = nums.size();
        int middleIndex = n / 2;
        int middleNumber = nums[middleIndex];
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == middleNumber)
            {
                count++;
                if(count > 1) return false;
            }
        }
        return true;
    }
};