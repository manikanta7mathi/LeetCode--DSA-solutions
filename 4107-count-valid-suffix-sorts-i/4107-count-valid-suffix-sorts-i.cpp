class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n = nums.size();
        vector<char> pref(n+1, 0);
        pref[0] = 1;
        for(int i = 0; i < n; i++)
        {
            pref[i + 1] = pref[i] && (nums[i] == target[i]);
        }

        vector<char> suf(n+1, 0);
        suf[n] = 1;
        if(n > 0) suf[n-1] = 1;
        for(int i = n-2; i >= 0; i--)
        {
            suf[i] = (target[i] >= target[i+1]) && suf[i+1];
        }

        vector<int> all = nums;
        all.insert(all.end(), target.begin(), target.end());
        sort(all.begin(), all.end());
        all.erase(unique(all.begin(), all.end()), all.end());
        auto getId = [&](int x){
            return (int)(lower_bound(all.begin(), all.end(), x) - all.begin());
        };

        vector<int> diff(all.size(), 0);
        int bad = 0;
        auto add = [&](int id, int delta){
            if(diff[id] == 0) bad++;
            diff[id] += delta;
            if(diff[id] == 0) bad--;
        };

        vector<char> multisetEq(n+1, 0);
        multisetEq[n] = 1;
        for(int i = n-1; i >= 0; i--)
        {
            add(getId(nums[i]), +1);
            add(getId(target[i]), -1);
            multisetEq[i] = (bad == 0);
        }
        int ans = 0;
        for(int i = 0; i < n; i++)
        {
            if(pref[i] && suf[i] && multisetEq[i]) ans++;
        }
        return ans;
    }
};