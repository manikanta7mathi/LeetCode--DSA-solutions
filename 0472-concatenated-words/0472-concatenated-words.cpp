class Solution {
    unordered_set<string> dict;

    bool canForm(string& word) {
        int n = word.size();
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 1; i <= n; i++) 
        {
            int start = (i == n) ? 1 : 0;
            for (int j = start; j < i; j++) 
            {
                if (dp[j] && dict.count(word.substr(j, i - j))) 
                {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[n];
    }

public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        dict = unordered_set<string>(words.begin(), words.end());
        vector<string> result;

        for (string& word : words) 
        {
            if (word.empty()) continue;

            if (canForm(word)) 
            {
                result.push_back(word);
            }
        }
        return result;
    }
};