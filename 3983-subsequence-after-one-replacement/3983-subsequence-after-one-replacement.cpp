class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n, -1);
        int tp = 0;
        for (int i = 0; i < n; i++) 
        {
            while (tp < m && t[tp] != s[i]) 
            {
                tp++;
            }
            if (tp < m) 
            {
                left[i] = tp;
                tp++;
            } else 
            {
                break;
            }
        }

        if (left[n - 1] != -1) return true;
        vector<int> right(n, m);
        tp = m - 1;
        for (int i = n - 1; i >= 0; i--) 
        {
            while (tp >= 0 && t[tp] != s[i]) 
            {
                tp--;
            }
            if (tp >= 0) 
            {
                right[i] = tp;
                tp--;
            } else 
            {
                break;
            }
        }

        for (int i = 0; i < n; i++) 
        {
            int left_bound = (i == 0) ? -1 : left[i - 1];
            int right_bound = (i == n - 1) ? m : right[i + 1];

            if ((i == 0 || left_bound != -1) && (i == n - 1 || right_bound != m)) 
            {
                if (right_bound - left_bound > 1) 
                {
                    return true;
                }
            }
        }
        
        return false;
    }
};