class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.size();
        stack <int> st;
        vector <int> pair(n);
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(') st.push(i);
            else if(s[i] == ')')
            {
                int j = st.top();
                st.pop();
                pair[i] = j;
                pair[j] = i;
            }
        }

        string ans = "";
        int i = 0, dir = 1;
        while(i < n)
        {
            if(s[i] == '(' || s[i] == ')')
            {
                i = pair[i];
                dir = -dir;
            }
            else
            {
                ans += s[i];
            }
            i += dir;
        }
        return ans;
    }
};