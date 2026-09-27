class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for(int x : nums) pq.push(x);
        while(k > 0 && k != 1)
        {
            int x = pq.top();
            pq.pop();
            k--;
        }
        return pq.top();
    }
};