class Solution {
    bool isIntersect(vector<int>& first, vector<int>& second)
    {
        if(first[0] <= second[0])
        {
            if(second[0] <= first[1]) return true;
            else return false;
        }
        else return isIntersect(second, first);
    }
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        int count = 0;
        sort(intervals.begin(), intervals.end());
        for(int i = 0; i < n; i++)
        {
            for(int j = i+1; j < n; j++)
            {
                if(isIntersect(intervals[i], intervals[j]))
                {
                    count++;
                }
            }
        }
        return count;
    }
};