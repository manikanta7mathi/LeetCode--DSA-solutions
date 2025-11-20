class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0;
        int n = arr.size();
        int high = n-1;
        int ans = -1;
        while(low < high)
        {
            int mid = low+(high-low)/2;
            if(arr[mid]<arr[mid+1])
            {
                low = mid+1;
            }
            else
            {
                ans = mid;
                high = mid;
            }
        }
        if(ans == -1) ans = low;
        return ans;
    }
};