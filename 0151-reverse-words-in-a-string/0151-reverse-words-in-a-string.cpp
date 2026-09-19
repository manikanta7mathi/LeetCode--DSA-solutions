class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        string word = "";
        for(char c : s)
        {
            if(c == ' ' && word != "")
            {
                ans = word + " " + ans;
                word = "";
            }
            else if(c == ' ')
            {
                continue;
            }
            else
            {
                word += c;
            }
        }
        if(word != "")
        {
            ans = word + " " + ans;
        }
        ans.pop_back();
        return ans;
    }
};