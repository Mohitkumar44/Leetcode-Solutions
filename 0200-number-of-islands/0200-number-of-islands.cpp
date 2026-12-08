class Solution {
public:
    vector<vector<int>> visited;
    int m, n;
    
    void traverse(vector<vector<char>>& grid, int i, int j) {
        if(i < 0 || j < 0 || i >= m || j >= n) return;
        if(grid[i][j] == '0') return;
        if(visited[i][j] == 1) return;
        visited[i][j] = 1;
        traverse(grid, i+1, j);
        traverse(grid, i, j+1);
        traverse(grid, i-1, j);
        traverse(grid, i, j-1);
    }
    
    int numIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();

        visited.resize(m, vector<int> (n, 0));

        int cnt = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '1' && visited[i][j] == 0) {
                    traverse(grid, i, j);
                    cnt++;
                }
            }
        }

        return cnt;

    }
};