class Solution {
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, 1, 0, -1};
    bool helper(int row, int col, vector<vector<char>>& board, string &word, int n, int m, int size, int index)
    {
        if(index == size) return true;
        char ch = board[row][col];
        board[row][col] = '$';
        for(int i = 0; i < 4; i++)
        {
            int nr = row + dr[i];
            int nc = col + dc[i];
            if(nr >= 0 && nr < m && nc >= 0 && nc < n)
            {
                if(board[nr][nc] == word[index])
                {
                    if(helper(nr, nc, board, word, n, m, size, index+1)) return true;
                }
            }
        }
        board[row][col] = ch;
        return false;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        char ch = word[0];
        int size = word.size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == ch)
                {
                    if(helper(i,j,board,word,n,m,size,1)) return true;
                }
            }
        }
        return false;
    }
};