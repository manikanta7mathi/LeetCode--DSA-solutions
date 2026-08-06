class Solution {
    bool isProductMultipleByT(int num, int t)
    {
        int p = 1;
        int temp = num;
        while(temp)
        {
            int rem = temp % 10;
            p *= rem;
            temp /= 10;
        }
        return p % t == 0;
    }
public:
    int smallestNumber(int n, int t) {
        for(int i = n; i <= 100; i++)
        {
            if(isProductMultipleByT(i, t))
            {
                return i;
            }
        }
        return -1;
    }
};