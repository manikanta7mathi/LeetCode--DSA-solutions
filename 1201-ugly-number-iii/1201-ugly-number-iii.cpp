class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B), ac = lcm(A, C), bc = lcm(B, C), abc = lcm(ab, C);
        long long low = 1, high = 2 * 1e9;
        long long ans = -1;
        while(low <= high)
        {
            long long mid = low + (high - low)/2;
            long long cnt = mid / A + mid / B + mid / C - mid / ab - mid / bc - mid / ac + mid / abc;
            if(cnt >= n)
            {
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return (int)ans;
    }
};