class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        if(n <= 2) return 0;
        int maxLen = 0;
        int base = 0;
        while(base < n)
        {
            int end = base;
            if(end + 1 < n && arr[end] < arr[end + 1])
            {
                while(end + 1 < n && arr[end] < arr[end + 1])
                {
                    end++;
                }
                if(end+1 < n && arr[end] > arr[end+1])
                {
                    while(end+1 < n && arr[end] > arr[end+1])
                    {
                        end++;
                    }

                    maxLen = max(maxLen, end - base + 1);
                }
            }
            base = max(end, base + 1);
        }
        return maxLen;
    }
};