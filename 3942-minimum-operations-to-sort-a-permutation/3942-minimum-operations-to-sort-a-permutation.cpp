class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dist(2, vector<int>(n, -1));
        queue<pair<int, int>> q;
        dist[0][0] = 0;
        q.push({0, 0});
        auto is_sorted = [&](int type, int shift) 
        {
            if (type == 0) 
            {
                int expected_zero_idx = shift;
            };
        };
        int target_shift_type0 = -1;
        int target_shift_type1 = -1;

        int pos_zero = -1;
        for(int i = 0; i < n; ++i) 
        {
            if(nums[i] == 0) 
            {
                pos_zero = i;
                break;
            }
        }
        
        bool type0_valid = true;
        for(int i = 0; i < n; ++i) 
        {
            if(nums[(pos_zero + i) % n] != i) 
            {
                type0_valid = false;
                break;
            }
        }
        if(type0_valid) 
        {
            target_shift_type0 = pos_zero; 
        }
        
        vector<int> rev = nums;
        reverse(rev.begin(), rev.end());
        int pos_zero_rev = -1;
        for(int i = 0; i < n; ++i) 
        {
            if(rev[i] == 0) 
            {
                pos_zero_rev = i;
                break;
            }
        }
        
        bool type1_valid = true;
        for(int i = 0; i < n; ++i) 
        {
            if(rev[(pos_zero_rev + i) % n] != i) 
            {
                type1_valid = false;
                break;
            }
        }
        if(type1_valid) 
        {
            target_shift_type1 = pos_zero_rev;
        }

        if (target_shift_type0 == -1 && target_shift_type1 == -1) 
        {
            return -1;
        }

        while(!q.empty()) 
        {
            auto [type, shift] = q.front();
            q.pop();
            
            int d = dist[type][shift];
            
            if (type == 0 && shift == target_shift_type0) return d;
            if (type == 1 && shift == target_shift_type1) return d;
            int next_shift = (shift + 1) % n;
            if (dist[type][next_shift] == -1) 
            {
                dist[type][next_shift] = d + 1;
                q.push({type, next_shift});
            }

            int next_type = 1 - type;
            int rev_shift = (n - shift) % n;
            if (dist[next_type][rev_shift] == -1) 
            {
                dist[next_type][rev_shift] = d + 1;
                q.push({next_type, rev_shift});
            }
        }
        return -1;
    }
};