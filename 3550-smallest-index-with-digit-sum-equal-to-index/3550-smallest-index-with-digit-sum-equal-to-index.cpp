class Solution {
    int sumofDigits(int num)
    {
        int sum = 0;
        while(num)
        {
            int rem = num % 10;
            sum += rem;
            num /= 10;
        }
        return sum;
    }
public:
    int smallestIndex(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            if(sumofDigits(nums[i]) == i)
            {
                return i;
            }
        }
        return -1;
    }
};