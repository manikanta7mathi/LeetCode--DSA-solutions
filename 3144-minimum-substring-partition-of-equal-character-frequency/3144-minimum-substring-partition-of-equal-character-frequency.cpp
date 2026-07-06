class Solution {
public:
    int minimumSubstringsInPartition(string s) {
        int n = s.size();
        vector<int> dp(n + 1, n);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) 
        {
            vector<int> count(26, 0);
            unordered_map<int,int> freqCount;
            for (int j = i; j >= 1; j--) 
            {
                int idx = s[j-1] - 'a';
                if (count[idx] > 0) 
                {
                    if (--freqCount[count[idx]] == 0) freqCount.erase(count[idx]);
                }
                count[idx]++;
                freqCount[count[idx]]++;

                if (freqCount.size() == 1) 
                {
                    dp[i] = min(dp[i], dp[j-1] + 1);
                }
            }
        }
        return dp[n];
    }
};