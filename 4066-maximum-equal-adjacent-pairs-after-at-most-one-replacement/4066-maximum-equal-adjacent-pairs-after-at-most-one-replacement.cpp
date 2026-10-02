class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        map<pair<int,int>, int> mpp; // map works with pair,unordered not works
        int equal = 0, makeEqual = 0;
        for(int i=1; i < nums.size(); i++)
        {
            if(nums[i] == nums[i-1]) equal++;
            else 
            {
                int a = min(nums[i], nums[i-1]);
                int b = max(nums[i], nums[i-1]);
                mpp[{a,b}]++;
                makeEqual = max(makeEqual, mpp[{a,b}]);
            }
        }
        return equal + makeEqual;
    }
};