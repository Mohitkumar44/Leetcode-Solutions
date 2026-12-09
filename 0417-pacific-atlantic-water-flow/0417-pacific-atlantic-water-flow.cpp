class Solution {
public:
    int row, col;
    vector<vector<int>> h;
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    vector<vector<bool>> bfs(queue<pair<int, int>>& q) {
        vector<vector<bool>> visited(row, vector<bool> (col, false));
        while(q.size()) {
            auto cell = q.front();
            q.pop();
            int i = cell.first;
            int j = cell.second;
            visited[i][j] = true;

            for(int d = 0; d < 4; d++) {
                int r = i + dir[d][0];
                int c = j + dir[d][1];
                if(r < 0 or c < 0 or r >= row or c >= col) continue;
                if(visited[r][c]) continue;
                if(h[r][c] < h[i][j]) continue;
                q.push({r, c});
            }
        } 
        return visited;
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        row = heights.size();
        col = heights[0].size();
        h = heights;

        queue<pair<int, int>> pacific, atlantic;

        for(int i = 0; i < row; i++) {
            pacific.push({i, 0});
            atlantic.push({i, col-1});
        }

        for(int i = 1; i < col; i++) {
            pacific.push({0, i});
        }

        for(int i = 0; i < col-1; i++) {
            atlantic.push({row-1, i});
        }

        vector<vector<bool>> pacificbfs = bfs(pacific);
        vector<vector<bool>> atlanticbfs = bfs(atlantic);

        vector<vector<int>> result;
        for(int i = 0; i < row; i++) {
            for(int j = 0; j < col; j++) {
                if(pacificbfs[i][j] and atlanticbfs[i][j]) result.push_back({i, j});
            }
        }

        return result;
    }
};