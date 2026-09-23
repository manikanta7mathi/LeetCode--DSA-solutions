class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0;
        int n = s.size();
        unordered_map<char, int> mpp;
        int left = 0;
        for(int right = 0; right < n; right++)
        {
            if(mpp.find(s[right]) != mpp.end())
            {
                left = max(left, mpp[s[right]] + 1);
            }
            mpp[s[right]] = right;
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};