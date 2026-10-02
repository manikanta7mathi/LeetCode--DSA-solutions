class Solution {
public:
    string reorderSpaces(string text) {
        string ans = "";
        int n = text.size();
        vector<string> words;
        int spaces = 0;
        for(int i = 0; i < n; )
        {
            if(text[i] == ' ')
            {
                spaces++;
                i++;
            }
            else
            {
                string word = "";
                while(i < n && text[i] != ' ')
                {
                    word += text[i];
                    i++;
                }
                words.push_back(word);
            }
        }

        int wsize = words.size();
        if(wsize == 1) return words[0] + string(spaces, ' ');
        int s = spaces / (wsize-1);
        int remaining = spaces % (wsize-1);
        for(int i = 0; i < wsize-1; i++)
        {
            ans += words[i] + string(s, ' ');;
        }
        ans += words.back() + string(remaining, ' ');;
        return ans;
    }
};