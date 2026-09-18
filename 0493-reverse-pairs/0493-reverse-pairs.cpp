class Solution {
    void merge(vector<int>& nums, int low, int mid, int high)
    {
        if(low > high) return;
        vector<int> temp;
        int l = low, r = mid+1;
        while(l <= mid && r <= high)
        {
            if(nums[l] <= nums[r])
            {
                temp.push_back(nums[l]);
                l++;
            }
            else
            {
                temp.push_back(nums[r]);
                r++;
            }
        }
        while(l <= mid) temp.push_back(nums[l++]);
        while(r <= high) temp.push_back(nums[r++]);

        for(int i = low; i <= high; i++)
        {
            nums[i] = temp[i-low];
        }
    }
    int countPairs(vector<int>& nums, int low, int mid, int high)
    {
        int right = mid+1;
        int cnt = 0;
        for(int left = low; left <= mid; left++)
        {
            while(right <= high && nums[left] > (long long)2*nums[right])
            {
                right++;
            }
            cnt += (right - (mid+1));
        }
        return cnt;
    }
    int mergeSort(vector<int>& nums, int low, int high)
    {
        int cnt = 0;
        if(low >= high) return cnt;
        int mid = low + (high - low) / 2;
        cnt += mergeSort(nums, low, mid);
        cnt += mergeSort(nums, mid+1, high);
        cnt += countPairs(nums, low, mid, high);
        merge(nums, low, mid, high);
        return cnt;
    }
public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        return mergeSort(nums, 0, n-1);
    }
};