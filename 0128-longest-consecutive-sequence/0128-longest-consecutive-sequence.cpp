class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        int n = nums.size();
        int longest = 1;
        unordered_set<int>unset;
        for(int i=0;i<n;i++)
        {
            unset.insert(nums[i]);
        }
        for(auto it : unset)
        {
            if(unset.find(it-1) == unset.end())
            {
                int cnt = 1;
                int x = it;
                while(unset.find(x+1) != unset.end())
                {
                    x = x+1;
                    cnt = cnt+1;
                }
                longest = max(longest,cnt);
            }
        }
        return longest;
    }
};