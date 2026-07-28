class Solution {
public:
    bool canPermutePalindrome(string s) {
        vector<int> freq(26, 0);
        for(int i = 0; i < s.size(); i++)
        {
            freq[s[i] - 'a']++;
        }

        int cnt = 0;
        for(int i = 0; i < 26; i++)
        {
            if(freq[i] % 2) cnt++;
        }
        return cnt < 2;
    }
};