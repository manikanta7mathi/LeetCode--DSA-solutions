class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0 || (x % 10 == 0 && x != 0)) return false;
        long long temp = (long long)x;
        long long pal = 0;
        while(temp > 0)
        {
            long long rem = temp%10;
            pal = pal*10 + rem;
            temp /= 10;
        }
        if(pal == x) return true;
        return false;
    }
};