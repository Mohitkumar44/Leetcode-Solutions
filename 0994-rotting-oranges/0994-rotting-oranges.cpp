class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;

        int fresh = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) q.push({i, j});
                else if(grid[i][j] == 1) fresh++;
            }
        }

        q.push({51, 51});
        
        int time = -1;

        if(fresh == 0) return 0;

        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        while(q.size()) {
            auto cell = q.front();
            q.pop();

            int i = cell.first;
            int j = cell.second;

            if(i == 51 and j == 51) {
                time++;
                if(q.size()) q.push({51, 51});
                continue;
            } 

            for(int d = 0; d < 4; d++) {
                int r = i + dir[d][0];
                int c = j + dir[d][1];

                if(r < 0 or c < 0 or r >= m or c >= n) continue;
                if(grid[r][c] != 1) continue;

                grid[r][c] = 2;
                fresh--;
                q.push({r, c});
            }
        }

        return fresh == 0 ? time : -1;
    }
};