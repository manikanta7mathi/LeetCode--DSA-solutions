class Solution {
    
    long long mod = 1e9 + 7;
    
    long long modPow(long long base, long long exp)
    {
        long long res = 1;
        while(exp > 0)
        {
            if(exp & 1) res = res * base % mod;
            base = base * base % mod;
            exp >>= 1;
        }
        return res;
    }
public:
    int stringCount(int n) {
        long long totalCnt = modPow(26, n);
        long long a = modPow(25, n);
        long long b = modPow(25, n) + n*modPow(25, n-1);
        long long c = modPow(25, n);

        long long ab = (modPow(24, n) + n * modPow(24, n-1)) % mod;
        long long bc = (modPow(24, n) + n * modPow(24, n-1)) % mod;
        long long ac = modPow(24, n);
        long long abc = (modPow(23, n) + n * modPow(23, n-1)) % mod;

        long long ans = 0;
        ans = (totalCnt - a - b - c + ab + bc + ac - abc) % mod;
        if(ans < 0) ans += mod;
        return (int)ans;
    }
};