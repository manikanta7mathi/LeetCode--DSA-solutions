class Solution {
    bool isPossible(int mid, vector<int>& nums)
    {
        unordered_map<int, int> freq;
        int n = nums.size();
        int base = 256;
        int mod = 1e9 + 7;
        int h = 1;

        // calculating base^(mid - 1)
        for(int i = 0; i < mid-1; i++)
        {
            h = (1LL * h * base) % mod;
        }

        int wh = 0;
        // calculate hash of the first window
        for(int i = 0; i < mid; i++)
        {
            wh = (1LL * base * wh + nums[i]) % mod;
        }
        freq[wh]++;

        for(int i = 1; i <= n-mid; i++)
        {
            wh = (wh - 1LL * nums[i-1] * h) % mod;
            if(wh < 0) wh += mod;
            wh = (1LL * wh * base + nums[i + mid - 1]) % mod;
            freq[wh]++;
        }

        for(auto & [hashValue, f] : freq)
        {
            if(f == 1) return true;
        }
        return false;
    }
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        int low = 1, high = n;
        int ans = n;
        while(low <= high)
        {
            int mid = low + (high - low) / 2;
            if(isPossible(mid, nums))
            {
                ans = mid;
                high = mid-1;
            }
            else
            {
                low = mid+1;
            }
        }
        return ans;
    }
};