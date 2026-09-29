class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, string> mpp1;
        unordered_map<string, char> mpp2;
        int n1 = pattern.size();
        int n2 = s.size();
        vector<string> words;
        string word = "";
        for(int i = 0; i <= n2; i++)
        {
            if(i == n2 || s[i] == ' ')
            {
                if(word != "") words.push_back(word);
                word = "";
            }
            else
            {
                word += s[i];
            }
        }
        if(words.size() != pattern.size()) return false;

        for(int i = 0; i < n1; i++)
        {
            char ch = pattern[i];
            string str = words[i];
            if(mpp1.count(ch) && mpp1[ch] != str) return false;
            if(mpp2.count(str) && mpp2[str] != ch) return false;
            mpp1[ch] = str;
            mpp2[str] = ch;
        }
        return true;
    }
};