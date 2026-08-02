class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n = blocks.size();
        // blocks[i] can be 'W' (white) or 'B (black)'
        
        int cnt = 0, ans = 0;
        int left = 0;
        for(int right = 0; right < k; right++)
        {
            if(blocks[right] != 'B') cnt++;
        }
        ans = cnt;
        for(int right = k; right < n; right++)
        {
            while(right - left + 1 > k)
            {
                if(blocks[left] == 'W') cnt--;
                left++;
            }
            if(blocks[right] == 'W') cnt++;
            ans = min(ans, cnt);
        }
        return ans;
    }
};