class Solution {
public:
    int passwordStrength(string password) {
        int n = password.size();
        unordered_set<char> st(password.begin(), password.end());
        int strength = 0;
        for(auto &ch : st)
        {
            if(ch >= 'a' && ch <= 'z') strength += 1;
            else if(ch >= 'A' && ch <= 'Z') strength += 2;
            else if(ch >= '0' && ch <= '9') strength += 3;
            else strength += 5;
        }
        return strength;
    }
};