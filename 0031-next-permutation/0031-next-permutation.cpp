class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int bpoint = -1;
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]  < nums[i+1])
            {
                bpoint = i;
                break;
            }
        }
        if(bpoint == -1)
        {
            reverse(nums.begin(),nums.end());
            return;
        }
        for(int j=n-1;j>=bpoint;j--)
        {
            if(nums[bpoint] < nums[j])
            {
                swap(nums[bpoint],nums[j]);
                break;
            }
        }
        reverse(nums.begin()+bpoint+1,nums.end());
    }
};