class Solution {
    bool isInvalid(int p[], int x)
    {
        for(int d = 0; d <= 500; d++)
        {
            if(p[d] == 0) continue;
            int other = x - d;
            if(other >= 0 && other <= 500)
            {
                if(other == d && p[d] >= 2) return true;
                if(other != d && p[other] > 0) return true;
            }
            int t = x + d;
            if(t >= 0 && t <= 500)
            {
                if(p[t] > 0) return true;
            }
        }
        return false;
    }
public:
    int maxSubarray(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int ans = 0;
        int p[501] = {0};
        for(int i = 0; i < n; i++)
        {
            int x = nums[i];
            while(l < i && isInvalid(p, x))
            {
                p[nums[l]]--;
                l++;
            }
            p[x]++;
            ans = max(ans, i - l + 1);
        }
        return ans;
    }
};