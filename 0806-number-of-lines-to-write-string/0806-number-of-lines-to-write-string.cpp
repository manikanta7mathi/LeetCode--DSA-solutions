class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int n = s.size();
        int lines = 1, currWidth = 0;
        for(int i=0;i<n;i++)
        {
            int w = widths[s[i] - 'a'];
            if(currWidth + w > 100)
            {
                lines++;
                currWidth = w;
            }
            else
            {
                currWidth += w;
            }
        }
        return {lines, currWidth};
    }
};