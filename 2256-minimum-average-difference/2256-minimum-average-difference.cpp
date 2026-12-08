class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum(n, (long long)nums[0]);
        long long totalSum = nums[0];
        for(int i = 1; i < n; i++)
        {
            prefixSum[i] = prefixSum[i-1] + nums[i];
            totalSum += nums[i];
        }
        int minIndex = -1;
        long long minDiff = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            long long avg1 = prefixSum[i]/(i+1);
            long long avg2 = i == n-1 ? 0 : (totalSum - prefixSum[i])/(n-i-1);
            if(abs(avg1 - avg2) < minDiff)
            {
                minDiff = abs(avg1 - avg2);
                minIndex = i;
            }
        }
        return minIndex;
    }
};