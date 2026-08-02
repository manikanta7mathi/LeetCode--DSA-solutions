class Solution {
public:
    int dietPlanPerformance(vector<int>& calories, int k, int lower, int upper) {
        int n = calories.size();
        int points = 0;
        int windowSum = 0;
        for(int i = 0; i < k; i++)
        {
            windowSum += calories[i];
        }

        if(windowSum > upper) points++;
        if(windowSum < lower) points--;
        for(int i = k; i < n; i++)
        {
            windowSum += calories[i] - calories[i-k];
            if(windowSum < lower) points--;
            else if(windowSum > upper) points++;
        }
        return points;
    }
};