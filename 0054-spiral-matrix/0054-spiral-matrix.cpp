class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int m = matrix.size();
        int n = matrix[0].size();
        int left = 0, right = n-1;
        int up = 0, bottom = m-1;
        while(left <= right && up <= bottom)
        {
            for(int j = left; j <= right; j++)
            {
                ans.push_back(matrix[up][j]);
            }
            up++;
            for(int i = up; i <= bottom; i++)
            {
                ans.push_back(matrix[i][right]);
            }
            right--;
            if(up <= bottom)
            {
                for(int j = right; j >= left; j--)
                {
                    ans.push_back(matrix[bottom][j]);
                }
                bottom--;
            }
            if(left <= right)
            {
                for(int i = bottom; i >= up; i--)
                {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return ans;
    }
};