class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        
        vector<vector<int>> result(m, vector<int> (n, -1));

        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(mat[i][j] == 0) {
                    q.push({i, j});
                    result[i][j] = 0;
                }
            }
        }

        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        q.push({-1, -1});

        int res = 1;

        while(q.size()) {
            auto cell = q.front();
            q.pop();

            int row = cell.first;
            int col = cell.second;

            if(row == -1 and col == -1) {
                res++;
                if(q.size()) {
                    q.push({-1, -1});
                }
                continue;
            }

            for(int d = 0; d < 4; d++) {
                int r = row + dir[d][0];
                int c = col + dir[d][1];

                if(r < 0 or c < 0 or r >= m or c >= n) continue;
                if(mat[r][c] == 0) continue;
                if(result[r][c] != -1) continue;
                if(mat[r][c] == 1) result[r][c] = res;

                q.push({r, c});
            }
            cout<<q.size()<<" ";
        }

        return result;
    }
};