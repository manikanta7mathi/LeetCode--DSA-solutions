class Solution {
public:
    bool isOneEditDistance(string s, string t) {
        int n1 = s.size();
        int n2 = t.size();

        if(n1 > n2) return isOneEditDistance(t, s);

        if(n2 - n1 > 1) return false;

        for(int i = 0; i < n1; i++)
        {
            if(s[i] != t[i])
            {
                if(n1 == n2)
                {
                    return s.substr(i+1) == t.substr(i+1);
                }
                else
                {
                    return  s.substr(i) == t.substr(i+1);
                }
            }
        }
        return n1 + 1 == n2;
    }
};