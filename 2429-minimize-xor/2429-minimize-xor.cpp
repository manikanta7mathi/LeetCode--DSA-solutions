class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int target = __builtin_popcount(num2);
        int x = 0;

        for (int i = 31; i >= 0 && target > 0; i--) 
        {
            if ((num1 >> i) & 1) 
            {
                x |= (1 << i);
                target--;
            }
        }

        for (int i = 0; i <= 31 && target > 0; i++) 
        {
            if (!((x >> i) & 1)) 
            {
                x |= (1 << i);
                target--;
            }
        }
        return x;
    }
};