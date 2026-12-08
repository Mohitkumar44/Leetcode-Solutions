class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int cnt = 0; // no of islands.

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '1') {
                    // bfs
                    queue<pair<int, int>> q;
                    q.push({i, j});
                    cnt++;
                    while(q.size()) {
                        auto curr = q.front();
                        q.pop();
                        int r = curr.first;
                        int c = curr.second;

                        grid[i][j] = '2';

                        // check up
                        if(r-1 >= 0 && grid[r-1][c] == '1') {
                            q.push({r-1, c});
                            grid[r-1][c] = '2';
                        }

                        // check down
                        if(r+1 < m && grid[r+1][c] == '1') {
                            q.push({r+1, c});
                            grid[r+1][c] = '2';
                        }

                        // check right
                        if(c+1 < n && grid[r][c+1] == '1') {
                            q.push({r, c+1});
                            grid[r][c+1] = '2';
                        }

                        // check left
                        if(c-1 >= 0 && grid[r][c-1] == '1') {
                            q.push({r, c-1});
                            grid[r][c-1] = '2';
                        }

                    }
                }
            }
        }
        return cnt;
    }
};