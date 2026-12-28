class Solution {
public:
    vector<vector<bool>> visited;
    int m, n;
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    bool check(vector<vector<char>>& grid, int i, int j, char ch, vector<int> parent) {
        if(visited[i][j] == true) return true;

        visited[i][j] = true;
        bool flag = false;
        for(int d = 0; d < 4; d++) {
            int x = i + dir[d][0];
            int y = j + dir[d][1];

            if(x >= 0 and x < m and y >= 0 and y < n and grid[x][y] == ch and not (x == parent[0] and y == parent[1])) {
                flag = check(grid, x, y, ch, {i, j});
                if(flag) return true;
            }
        }
        return false;
    }

    bool containsCycle(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();

        visited.resize(m, vector<bool> (n, false));
        bool flag = false;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(visited[i][j] == false) {
                    flag = check(grid, i, j, grid[i][j], {-1, -1});
                    if(flag) return true;
                }
            }
        }

        return flag;
    }
};