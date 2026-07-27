class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        int n = word1.size();
        vector<int> a(26), b(26);
        for(int i = 0; i < n; i++)
        {
            a[word1[i] - 'a']++;
            b[word2[i] - 'a']++;
        }
        for(int i = 0; i < 26; i++)
        {
            if(abs(a[i] - b[i]) > 3) return false;
        }
        return true;
    }
};