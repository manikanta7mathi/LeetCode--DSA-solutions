class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits;
        for(char ch : s)
        {
            if(ch >= '0' && ch <= '9') digits.push_back(ch-'0');
        }
        sort(digits.begin(), digits.end());
        int n = digits.size();
        if(n < 2) return -1;
        for(int i=n-2; i >= 0; i--)
        {
            if(digits[i] != digits[n-1]) return digits[i];
        }
        return -1;
    }
};