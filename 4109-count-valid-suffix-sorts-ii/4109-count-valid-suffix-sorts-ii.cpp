class Solution {
public:
    vector<int> countSuffix(vector<int>& nums, vector<int>& target) {
        int n = (int)nums.size();
        int m = (int)target.size();
        int W = m - n + 1;
        vector<int> ans(W, 0);

        const int MAXV = 100000;
        vector<int> diff(MAXV + 1, 0);
        for (int x : nums) diff[x]--;
        for (int i = 0; i < n; i++) diff[target[i]]++;
        int bad = 0;
        for (int v = 1; v <= MAXV; v++) if (diff[v] != 0) bad++;
        vector<char> totEq(W, 0);
        auto upd = [&](int v, int delta) {
            if (diff[v] == 0) bad++;
            diff[v] += delta;
            if (diff[v] == 0) bad--;
        };
        for (int k = 0; k < W; k++) {
            totEq[k] = (bad == 0);
            if (k + 1 < W) {
                upd(target[k], -1);
                upd(target[k + n], +1);
            }
        }

        vector<int> S;
        S.reserve(n + 1 + m);
        for (int x : nums) S.push_back(x);
        S.push_back(0);
        for (int x : target) S.push_back(x);
        int SZ = (int)S.size();
        vector<int> z(SZ, 0);
        int l = 0, r = 0;
        for (int i = 1; i < SZ; i++) 
        {
            if (i <= r) z[i] = min(r - i + 1, z[i - l]);
            while (i + z[i] < SZ && S[z[i]] == S[i + z[i]]) z[i]++;
            if (i + z[i] - 1 > r) { l = i; r = i + z[i] - 1; }
        }
        vector<int> Lk(W, 0);
        for (int k = 0; k < W; k++) 
        {
            Lk[k] = min(n, z[n + 1 + k]);
        }

        // 3. good[p]
        vector<int> good(m, 1);
        for (int i = m - 2; i >= 0; i--) 
        {
            good[i] = (target[i] >= target[i + 1]) ? good[i + 1] + 1 : 1;
        }
        vector<int> G(m);
        for (int i = 0; i < m; i++) G[i] = good[i] + i;

        // offline queries: positions sorted by G desc, queries by k+n desc
        vector<int> pos(m);
        iota(pos.begin(), pos.end(), 0);
        sort(pos.begin(), pos.end(), [&](int a, int b) { return G[a] > G[b]; });

        struct Q { int k, R, T, idx; };
        vector<Q> qs;
        for (int k = 0; k < W; k++) if (totEq[k]) 
        {
            int R = min(k + n - 1, k + Lk[k]);
            if (R >= k) qs.push_back({k, R, k + n, k});
        }
        sort(qs.begin(), qs.end(), [&](const Q& a, const Q& b) { return a.T > b.T; });

        // Fenwick
        vector<int> bit(m + 1, 0);
        auto bitAdd = [&](int idx, int val) {
            for (int i = idx + 1; i <= m; i += i & -i) bit[i] += val;
        };
        auto bitSum = [&](int idx) {
            int s = 0;
            for (int i = idx + 1; i > 0; i -= i & -i) s += bit[i];
            return s;
        };
        auto rangeSum = [&](int L, int R) {
            if (L > R) return 0;
            return bitSum(R) - (L ? bitSum(L - 1) : 0);
        };

        size_t ptr = 0;
        for (auto &q : qs) 
        {
            while (ptr < pos.size() && G[pos[ptr]] >= q.T) 
            {
                bitAdd(pos[ptr], 1);
                ptr++;
            }
            ans[q.idx] = rangeSum(q.k, q.R);
        }
        return ans;
    }
};