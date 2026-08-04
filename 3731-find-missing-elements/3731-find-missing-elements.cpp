class Solution {
    int find(vector<int>& nums, int x)
    {
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == x)
            {
                return i;
            }
        }
        return -1;
    }
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> ans;
        for(int i = mini; i <= maxi; i++)
        {
            if(find(nums, i) == -1) ans.push_back(i);
        }
        return ans;
    }
};