class Solution {
public:
    bool checkString(string s) {
        int n = s.size();
        bool BisPresent = false;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == 'a')
            {
                if(BisPresent) return false;
            }
            else
            {
                BisPresent = true;
            }
        }
        return true;
    }
};