class Solution {
public:
    int m, n;

    void dfs(vector<vector<char>>& board, int i, int j) {
        if(i < 0 or j < 0 or i >= m or j >= n) return;
        if(board[i][j] == 'X' or board[i][j] == 'K') return;

        board[i][j] = 'K';
        dfs(board, i+1, j);
        dfs(board, i-1, j);
        dfs(board, i, j+1);
        dfs(board, i, j-1);
    }

    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        if(m == 1 and n == 1) return;

        for(int i = 0; i < m; i++) {
            if(board[i][0] == 'O') {
                dfs(board, i, 0);
            }
            if(board[i][n-1] == 'O') {
                dfs(board, i, n-1);
            }
        }
        for(int i = 0; i < n; i++) {
            if(board[0][i] == 'O') {
                dfs(board, 0, i);
            }
            if(board[m-1][i] == 'O') {
                dfs(board, m-1, i);
            }
        }
        
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(board[i][j] == 'K') board[i][j] = 'O';
                else if(board[i][j] == 'O') board[i][j] = 'X';
            }
        }

        return;
    }
};