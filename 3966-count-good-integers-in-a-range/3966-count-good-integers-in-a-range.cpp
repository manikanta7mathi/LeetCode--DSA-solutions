class Solution {
    long long memo[17][11][2][2];
    string num_str;
    int k_val;

    long long solve(int idx, int last_digit, bool is_less, bool is_started) {
        if (idx == num_str.length()) {
            return is_started ? 1 : 0;
        }

        int last_idx = is_started ? last_digit : 10;
        if (memo[idx][last_idx][is_less][is_started] != -1) 
        {
            return memo[idx][last_idx][is_less][is_started];
        }

        long long ans = 0;
        int limit = is_less ? 9 : (num_str[idx] - '0');

        for (int digit = 0; digit <= limit; ++digit) 
        {
            bool next_is_less = is_less || (digit < limit);

            if (!is_started) 
            {
                if (digit == 0) 
                {
                    ans += solve(idx + 1, 10, next_is_less, false);
                } 
                else 
                {
                    ans += solve(idx + 1, digit, next_is_less, true);
                }
            } else 
            {
                if (abs(digit - last_digit) <= k_val) 
                {
                    ans += solve(idx + 1, digit, next_is_less, true);
                }
            }
        }

        return memo[idx][last_idx][is_less][is_started] = ans;
    }

    long long countGood(long long n) {
        if (n <= 0) return 0;
        num_str = to_string(n);
        memset(memo, -1, sizeof(memo));
        return solve(0, 10, false, false);
    }

public:
    long long goodIntegers(long long l, long long r, int k) {
        k_val = k;
        return countGood(r) - countGood(l - 1);
    }
};