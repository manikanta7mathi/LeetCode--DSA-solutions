class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int n = people.size();
        vector<int> ans(n, 0);
        vector<int> start;
        vector<int> end;

        for(int i = 0; i < flowers.size(); i++)
        {
            start.push_back(flowers[i][0]);
            end.push_back(flowers[i][1]);
        }

        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        for(int i = 0; i < n; i++)
        {
            int s = upper_bound(start.begin(), start.end(), people[i]) - start.begin();

            int e = lower_bound(end.begin(), end.end(), people[i]) - end.begin();

            ans[i] = s-e;
        }

        return ans;
    }
};