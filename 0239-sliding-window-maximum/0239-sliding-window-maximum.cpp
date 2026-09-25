class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int n = nums.size();
        if(n == 0) return ans;
        deque<int> dq;
        // Analysize 1st window
        for(int i = 0; i < k; i++)
        {
            while(!dq.empty() && nums[i] >= nums[dq.back()]) dq.pop_back();
            dq.push_back(i);
        }
        
        // Now move to other windows
        for(int i = k; i < n; i++)
        {
            ans.push_back(nums[dq.front()]);
            while(!dq.empty() && i - k >= dq.front()) dq.pop_front();
            while(!dq.empty() && nums[i] >= nums[dq.back()]) dq.pop_back();
            dq.push_back(i);
        }
        ans.push_back(nums[dq.front()]);
        return ans;
    }
};