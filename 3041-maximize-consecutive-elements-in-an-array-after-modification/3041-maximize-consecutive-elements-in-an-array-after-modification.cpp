class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        unordered_map<int,int> cnt;
        cnt.reserve(nums.size() * 2);
        for (int x : nums) cnt[x]++;

        vector<int> cand;
        cand.reserve(cnt.size() * 2);
        for (auto &p : cnt) 
        {
            cand.push_back(p.first);
            cand.push_back(p.first + 1);
        }
        sort(cand.begin(), cand.end());
        cand.erase(unique(cand.begin(), cand.end()), cand.end());

        const int NEG = -1e9;
        int best0 = NEG, best1 = NEG;
        int ans = 0;
        int prev = INT_MIN;

        for (int x : cand) 
        {
            if (prev != INT_MIN && x > prev + 1) 
            {
                best0 = NEG;
                best1 = NEG; // gap >= 2, no interval can cross
            }
            int c = 0;
            auto it = cnt.find(x);
            if (it != cnt.end()) c = it->second;

            int nb0 = NEG, nb1 = NEG;

            // extend interval ending at x-1
            if (best1 != NEG) 
            {
                int len = best1 + 1;
                if (c == 0) nb0 = max(nb0, len);
                else nb1 = max(nb1, len);
            }
            if (best0 != NEG && c >= 1) 
            {
                int len = best0 + 1;
                if (c - 1 == 0) nb0 = max(nb0, len);
                else nb1 = max(nb1, len);
            }

            // start new interval at x
            int prevCnt = 0;
            auto itp = cnt.find(x - 1);
            if (itp != cnt.end()) prevCnt = itp->second;
            if (prevCnt + c >= 1) 
            {
                int leftover = (prevCnt >= 1) ? c : c - 1;
                if (leftover == 0) nb0 = max(nb0, 1);
                else nb1 = max(nb1, 1);
            }

            best0 = nb0;
            best1 = nb1;
            ans = max({ans, best0, best1});
            prev = x;
        }
        return ans;
    }
};