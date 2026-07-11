class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        if (mat.empty() || mat[0].empty()) return {};
        
        int m = mat.size();
        int n = mat[0].size();
        vector<int> result;
        
        for (int s = 0; s < m + n - 1; ++s) 
        {
            int start_i = max(0, s - n + 1);
            int end_i = min(m - 1, s);
            
            if (s % 2 == 0) 
            {
                for (int i = end_i; i >= start_i; --i) 
                {
                    result.push_back(mat[i][s - i]);
                }
            } 
            else 
            {
                for (int i = start_i; i <= end_i; ++i) 
                {
                    result.push_back(mat[i][s - i]);
                }
            }
        }
        return result;
    }
};