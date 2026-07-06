class Solution {
public:
    int getLength(vector<int>& nums) {
        int n = nums.size();
        int max_len = 1;
        for (int i = 0; i < n; ++i) 
        {
            unordered_map<int, int> element_to_freq;
            unordered_map<int, int> freq_to_count;
            
            for (int j = i; j < n; ++j) 
            {
                int val = nums[j];
                if (element_to_freq.count(val)) 
                {
                    int old_freq = element_to_freq[val];
                    freq_to_count[old_freq]--;
                    if (freq_to_count[old_freq] == 0) 
                    {
                        freq_to_count.erase(old_freq);
                    }
                }
                element_to_freq[val]++;
                int new_freq = element_to_freq[val];
                freq_to_count[new_freq]++;
                
                if (freq_to_count.size() == 1) 
                {
                    if (element_to_freq.size() == 1) 
                    {
                        max_len = max(max_len, j - i + 1);
                    }
                } else if (freq_to_count.size() == 2) 
                {
                    auto it = freq_to_count.begin();
                    int f1 = it->first;
                    int f2 = (++it)->first;
                    
                    int min_f = min(f1, f2);
                    int max_f = max(f1, f2);
                    
                    if (max_f == 2 * min_f) 
                    {
                        max_len = max(max_len, j - i + 1);
                    }
                }
            }
        }
        return max_len;
    }
};