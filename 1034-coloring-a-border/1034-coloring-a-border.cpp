class Solution {
public:
    int m, n;
    int prev;
    vector<vector<int>> visited;
    vector<vector<int>> coloring;
    void border(vector<vector<int>>& grid, int row, int col, int color) {
        if(visited[row][col] == 1) return;

        visited[row][col] = 1;
        
        if(row + 1 != m && grid[row + 1][col] == prev) {
            border(grid, row + 1, col, color);
        } else coloring[row][col] = color;


        if(row != 0 && grid[row - 1][col] == prev) {
            border(grid, row - 1, col, color);
        } else coloring[row][col] = color;


        if(col + 1 != n && grid[row][col + 1] == prev) {
            border(grid, row, col + 1, color);
        } else coloring[row][col] = color;


        if(col != 0 && grid[row][col - 1] == prev) {
            border(grid, row, col - 1, color);
        } else coloring[row][col] = color;


        return;
    }
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        m = grid.size();
        n = grid[0].size();
        
        prev = grid[row][col];
        
        visited.resize(m + 1, vector<int> (n + 1, 0));
        coloring.resize(m, vector<int> (n, 0));
        
        border(grid, row, col, color);

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(coloring[i][j] == color) {
                    grid[i][j] = color;
                }
            }
        }

        return grid;
    }
};