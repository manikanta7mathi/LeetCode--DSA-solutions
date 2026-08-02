class Solution {
public:
    int divisorSubstrings(int num, int k) {
        string s = to_string(num);
        int n = s.size();
        int cnt = 0;
        int left = 0;
        string str = "";
        for(int right = 0; right < n; right++)
        {
            str += s[right];
            while(str.size() > k)
            {
                str = str.substr(1);
                left++;
            }
            if(str.size() == k)
            {
                int div = stoi(str);
                if(div == 0) continue;
                if(num % div == 0) cnt++;
            }
        }
        return cnt;
    }
};