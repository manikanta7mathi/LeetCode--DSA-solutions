class Solution {
    int sumDigit(int n)
    {
        int DigitSum = 0;
        while(n)
        {
            DigitSum += n % 10;
            n /= 10;
        }
        return DigitSum;
    }

    void helper(vector<int>& nums, vector<pair<int, int>>& temp)
    {
        for(int i = 0; i < nums.size(); i++)
        {
            int Dsum = sumDigit(nums[i]);
            temp.push_back({Dsum, nums[i]});
        }
    }
public:
    int minSwaps(vector<int>& nums) {
        vector<pair<int, int>> temp;
        helper(nums, temp);
        sort(temp.begin(), temp.end(), [](const pair<int, int>& a, const pair<int, int>& b)
        {
            if(a.first != b.first) return a.first < b.first;
            return a.second < b.second;
        });

        vector<int> a;
        for(int i = 0; i < temp.size(); i++)
        {
            a.push_back(temp[i].second);
        }
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(int i = 0; i < n; i++)
        {
            mpp[a[i]] = i;
        }
        unordered_map<int, int> mpp2;
        for(int i = 0; i < n; i++)
        {
            mpp2[i] = mpp[nums[i]];
        }
        vector<bool> visited(n, false);
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            if(visited[i] || mpp2[i] == i) continue;
            int cycleSize = 0;
            int j = i;
            while(!visited[j])
            {
                visited[j] = true;
                j = mpp2[j];
                cycleSize++;
            }
            if(cycleSize > 1) cnt += (cycleSize - 1);
        }
        return cnt;
    }
};