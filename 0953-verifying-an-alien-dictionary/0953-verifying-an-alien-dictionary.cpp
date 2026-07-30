class Solution {
    bool compare(string& word1, string& word2, vector<int>& rank)
    {
        int len = min(word1.size(), word2.size());
        for(int i = 0; i < len; i++)
        {
            if(word1[i] != word2[i])
            {
                return rank[word1[i] - 'a'] < rank[word2[i] - 'a'];
            }
        }
        return word1.size() <= word2.size();
    }
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> rank(26);
        for(int i = 0; i < order.size(); i++)
        {
            rank[order[i] - 'a'] = i;
        }

        for(int i = 0; i < words.size()-1; i++)
        {
            if(!compare(words[i], words[i+1], rank))
            {
                return false;
            }
        }
        return true;
    }
};