class Solution {
public:
    int countValidPrefixes(string s) {
        int cnt = 0;
        string str = "";
        int z = 0, o = 0;
        for(int j = 0; j < s.size(); j++)
        {
            if(s[j] == '0') z++;
            else o++;
            if(abs(z-o) < 2) cnt++; 
        }
        return cnt;
    }
};