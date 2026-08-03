class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int n = nums.size();
        int cnt = 0;
        double r = (double)a / b;
        for(int i = 0; i < n; i++)
        {
            int e = 0, o = 0;
            for(int j = i; j < n; j++)
            {
                if(nums[j] % 2) o++;
                else e++;
                if(o > 0)
                {
                    double ratio = (double)e / o;
                    if(ratio <= r) cnt++;
                }
            }
        }
        return cnt;
    }
};