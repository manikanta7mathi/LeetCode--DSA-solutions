class Solution {
    bool isPrime(int x)
    {
        if(x < 2) return false;
        for(int i = 2; i * i <= x; i++)
        {
            if(x % i == 0) return false;
        }
        return true;
    }
public:
    bool primeSubOperation(vector<int>& nums) {
        int n = nums.size();
        int maxVal = *max_element(nums.begin(), nums.end());
        vector<int> primes;
        for(int i = 2; i <= maxVal; i++)
        {
            if(isPrime(i)) primes.push_back(i);
        }
        int prev = 0;
        for(int i = 0; i <  n; i ++ )
        {
            int newVal = nums[i];
            for(int p : primes)
            {
                if(p >= nums[i]) break;
                if(nums[i] - p > prev)
                {
                    newVal = min(newVal, nums[i] - p);
                }
            }
            if(newVal <= prev) return false;
            prev = newVal;
        }
        return true;
    }
};