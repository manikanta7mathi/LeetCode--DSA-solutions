class Solution {

    int mod = 1e9 + 7;

    long long power(long long base, long long exp)
    {
        long long res = 1;
        base %= mod;
        while(exp > 0)
        {
            if(exp % 2 == 1) res = (res * base) % mod;
            base = (base * base) % mod;
            exp /= 2;
        }
        return res;
    }

    long long modInverse(long long n)
    {
        return power(n, mod - 2);
    }

    long long nCr(int N, int K)
    {
        if(K < 0 || K > N) return 0;
        if(K == 0 || K == N) return 1;
        if(K > N / 2) K = N - K;

        long long num = 1, den = 1;
        for(int i = 0; i < K; i++)
        {
            num = (num * (N - i)) % mod;
            den = (den * (i + 1)) % mod;
        }
        return (num * modInverse(den)) % mod;
    }

public:
    int countValidSequences(int n, int k) {
        long long total = nCr(n-1, k-1);

        long long odd_only = 0;
        if((n - k) % 2 == 0)
        {
            odd_only = nCr((n+k)/2 - 1, k-1);
        }

        long long ans = (total - odd_only + mod) % mod;
        return ans;
    }
};