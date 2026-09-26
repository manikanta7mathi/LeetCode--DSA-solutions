class Solution {
    string s;
    int minSum, maxSum;
    int dp[23][2][205];
    const int mod = 1e9 + 7;

    string subtractOne(string num)
    {
        int n = num.size();
        int i = n-1;
        while(i >= 0 && num[i] == '0')
        {
            num[i] = '9';
            i--;
        }
        if(i >= 0) num[i]--;
        int p = 0;
        while(p+1 < (int)num.size() && num[p] == '0') p++;
        num = num.substr(p);
        if(num.empty()) return "0";
        return num;
    }

    int countUpto(string num)
    {
        if(num == "-1") return 0;
        int idx = 0;
        while(idx + 1 < (int)num.size() && num[idx] == '0') idx++;
        num = num.substr(idx);
        if(num.empty() || num == "0") return 0;
        s = num;
        memset(dp, -1, sizeof(dp));
        return solve(0, true, true, 0);
    }

    int solve(int pos, bool tight, bool lead, int sum)
    {
        if(pos == (int)s.size())
        {
            if(lead) return 0;
            return (sum >= minSum && sum <= maxSum)? 1 : 0;
        }
        if(!tight && dp[pos][lead][sum] != -1) return dp[pos][lead][sum];
        int limit = tight? s[pos]-'0' : 9;
        long long res = 0;
        for(int d = 0; d <= limit; d++)
        {
            bool nlead = lead && (d == 0);
            int nsum = sum + (nlead? 0 : d);
            if(nsum > maxSum) continue;
            res += solve(pos+1, tight && (d == limit), nlead, nsum);
            if(res >= mod) res -= mod;
        }
        res %= mod;
        if(!tight) dp[pos][lead][sum] = (int)res;
        return (int)res;
    }

public:
    int count(string num1, string num2, int min_sum, int max_sum) {
        minSum = min_sum;
        maxSum = max_sum;
        int ansR = countUpto(num2);
        int ansL = 0;
        if(num1 != "0")
        {
            string prev = subtractOne(num1);
            ansL = countUpto(prev);
        }
        int ans = ansR - ansL;
        ans %= mod;
        if(ans < 0) ans += mod;
        return ans;
    }
};