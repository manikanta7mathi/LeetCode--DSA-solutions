class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> mpp;
        for(char ch : s) mpp[ch]++;
        int n = s.size();

        priority_queue<pair<int, char>> pq;
        for(auto &it : mpp)
        {
            if(it.second > (n+1)/2) return "";
            pq.push({it.second, it.first});
        }

        string ans = "";
        while(pq.size() >= 2)
        {
            char ch1 = pq.top().second;
            int cnt1 = pq.top().first;
            pq.pop();

            char ch2 = pq.top().second;
            int cnt2 = pq.top().first;
            pq.pop();

            ans += ch1;
            ans += ch2;
            if(--cnt1 > 0) pq.push({cnt1, ch1});
            if(--cnt2 > 0) pq.push({cnt2, ch2});
        }

        if(!pq.empty())
        {
            auto it = pq.top();
            char ch = it.second;
            int cnt = it.first;
            if(cnt > 1) return "";
            ans += ch;
        }
        return ans;
    }
};