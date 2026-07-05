class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        for(int bit = 0; bit < 32; bit++)
        {
            int countOnes = 0;
            for(int num : nums)
            {
                if(num & (1 << bit))
                {
                    countOnes++;
                }
            }
            int countZeros = n - countOnes;
            total += countOnes * countZeros;
        }
        return total;
    }
};