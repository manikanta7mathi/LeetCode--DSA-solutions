class Solution {
    vector<long long> goods;
    bool is_good_sum[150];
    long long dp[20][2][150];
    string S;

    void gen_inc(long long curr, int last_digit)
    {
        if (curr > 0) goods.push_back(curr);
        for (int d = last_digit + 1; d <= 9; ++d) 
        {
            gen_inc(curr * 10 + d, d);
        }
    }

    void gen_dec(long long curr, int last_digit) 
    {
        if (curr > 0) goods.push_back(curr);
        for (int d = last_digit - 1; d >= 0; --d) 
        {
            gen_dec(curr * 10 + d, d);
        }
    }

    bool is_good_num(long long x) 
    {
        if (x < 10) return true;
        string s = to_string(x);
        bool inc = true, dec = true;
        for (int i = 1; i < s.length(); ++i) 
        {
            if (s[i] <= s[i-1]) inc = false;
            if (s[i] >= s[i-1]) dec = false;
        }
        return inc || dec;
    }

    int sum_digits(long long x) 
    {
        int sum = 0;
        while (x > 0) 
        {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }

    long long solve(int idx, int tight, int sum) 
    {
        if (idx == S.length()) 
        {
            return is_good_sum[sum] ? 1 : 0;
        }
        if (dp[idx][tight][sum] != -1) return dp[idx][tight][sum];

        long long ans = 0;
        int limit = tight ? (S[idx] - '0') : 9;
        
        for (int d = 0; d <= limit; ++d) 
        {
            ans += solve(idx + 1, tight && (d == limit), sum + d);
        }
        
        return dp[idx][tight][sum] = ans;
    }

    long long cnt(long long bound) 
    {
        if (bound <= 0) return 0;
        S = to_string(bound);
        memset(dp, -1, sizeof(dp));
        return solve(0, 1, 0);
    }

public:
    long long countFancy(long long l, long long r) 
    {
        goods.clear();
        memset(is_good_sum, 0, sizeof(is_good_sum));

        for (int i = 1; i <= 145; ++i) 
        {
            is_good_sum[i] = is_good_num(i);
        }

        gen_inc(0, 0);
        for (int d = 1; d <= 9; ++d) 
        {
            gen_dec(d, d);
        }
        
        sort(goods.begin(), goods.end());
        goods.erase(unique(goods.begin(), goods.end()), goods.end());

        long long ans = cnt(r) - cnt(l - 1);

        for (long long g : goods) 
        {
            if (g >= l && g <= r) 
            {
                if (!is_good_sum[sum_digits(g)]) 
                {
                    ans++;
                }
            }
        }
        return ans;
    }
};