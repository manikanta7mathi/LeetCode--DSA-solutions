class Solution {
    bool isPrefix(string& s, string& t)
    {
        if(s.size() > t.size()) return false;
        return t.compare(0, s.size(), s) == 0;
    }
public:
    bool phonePrefix(vector<string>& numbers) {
        sort(numbers.begin(), numbers.end());
        for(int i = 1; i < numbers.size(); i++)
        {
            if(isPrefix(numbers[i-1], numbers[i])) return false;
        }
        return true;
    }
};