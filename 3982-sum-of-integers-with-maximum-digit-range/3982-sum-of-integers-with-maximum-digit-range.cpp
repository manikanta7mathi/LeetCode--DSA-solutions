class Solution {
    int f(int val)
    {
        int temp = val, maxDigit = 0, minDigit = 9;
        while(temp)
        {
            int rem = temp % 10;
            if(rem > maxDigit) maxDigit = rem;
            if(rem < minDigit) minDigit = rem;
            temp /= 10;
        }
        return maxDigit - minDigit;
    }
public:
    int maxDigitRange(vector<int>& nums) {
        vector<pair<int,int>> store;
        int maxDigiRange = INT_MIN;
        for(int num : nums)
        {
            int digitRange = f(num);
            if(digitRange > maxDigiRange) maxDigiRange = digitRange;
            store.push_back({num, digitRange});
        }
        long long total = 0;
        for(auto &it : store)
        {
            if(it.second == maxDigiRange)
            {
                total += it.first;
            }
        }
        return (int)total;
    }
};