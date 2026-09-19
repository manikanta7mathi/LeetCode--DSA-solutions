class Solution {
public:
    bool isPalindrome(string &t) {
        int l = 0;
        int r = t.size() - 1;

        while (l < r) 
        {
            if (t[l] != t[r]) return false;
            l++;
            r--;
        }
        return true;
    }

    int maxProduct(string s) {
        int n = s.size();

        vector<int> palMasks;
        vector<int> len(1 << n, 0);

        for (int mask = 1; mask < (1 << n); mask++) 
        {
            string t;
            for (int i = 0; i < n; i++) 
            {
                if (mask & (1 << i)) t.push_back(s[i]);
            }

            if (isPalindrome(t)) 
            {
                palMasks.push_back(mask);
                len[mask] = t.size();
            }
        }

        int ans = 0;

        for (int i = 0; i < palMasks.size(); i++) 
        {
            for (int j = i + 1; j < palMasks.size(); j++) 
            {

                int m1 = palMasks[i];
                int m2 = palMasks[j];

                if ((m1 & m2) == 0) 
                {
                    ans = max(ans, len[m1] * len[m2]);
                }
            }
        }
        return ans;
    }
};