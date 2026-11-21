class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend == INT_MIN && divisor == -1) return INT_MAX;
        long dnd = abs((long) dividend); // dividend
        long dsr = abs((long) divisor); // divisor
        long quotient = 0;
        while(dnd >= dsr)
        {
            long temp = dsr;
            int multiple = 1;
            while(dnd >= (temp << 1))
            {
                temp <<= 1;
                multiple <<= 1;
            }

            dnd -= temp;
            quotient += multiple;
        }
        if((dividend < 0) ^ (divisor < 0)) quotient = -quotient;
        return (int)quotient;
    }
};