class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = sentence.size();
        int pos = 1;
        for(int i = 0; i < n; i++)
        {
            string word = "";
            while(sentence[i] != ' ' && i < n)
            {
                word += sentence[i];
                if(word == searchWord) return pos;
                i++;
            }
            pos++;
        }
        return -1;
    }
};