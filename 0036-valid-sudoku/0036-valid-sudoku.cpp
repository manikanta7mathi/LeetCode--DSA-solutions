class Solution {
    bool isSafe(vector<vector<char>>& board, int row, int col)
    {
        char temp = board[row][col];
        for(int i = 0; i < 9; i++)
        {
            if(i != row && board[i][col] == temp) return false;
        }
        for(int j = 0; j < 9; j++)
        {
            if(j != col && board[row][j] == temp) return false;
        }

        int strow = (row / 3) * 3;
        int stcol = (col / 3) * 3;
        for(int i=strow; i<strow+3; i++)
        {
            for(int j=stcol; j<stcol+3; j++)
            {
                if((i != row || j != col) && board[i][j] == temp) return false;
            }
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                if(board[i][j] != '.')
                {
                    if(!isSafe(board, i, j)) return false;
                }
            }
        }
        return true;
    }
};