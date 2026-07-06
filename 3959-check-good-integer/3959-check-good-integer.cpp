class Solution {
    long long f1(long long n)
    {
        long long digiSum = 0;
        while(n)
        {
            int rem = n % 10;
            digiSum += rem;
            n /= 10;
        }
        return digiSum;
    }
    long long f2(long long n)
    {
        long long sqSum = 0;
        while(n)
        {
            int rem = n % 10;
            sqSum += (long long)(rem * rem);
            n /= 10;
        }
        return sqSum;
    }
public:
    bool checkGoodInteger(int n) {
        long long digitSum = f1(n);
        long long squareSum = f2(n);
        return squareSum - digitSum >= 50;
    }
};