class Solution {

    int sumofDigits(int x)
    {
        int temp = x;
        int sum = 0;
        while(temp)
        {
            int rem = temp % 10;
            sum += rem;
            temp /= 10;
        }
        return sum;
    }

public:
    int largestInteger(int n, int s) {
        if(n == 0 || s == 0) return 0;
        int high = pow(10, n) - 1;
        for(int i = high; i >= 1; i--)
        {
            if(sumofDigits(i) == s) return i;
        }
        return -1;
    }
};