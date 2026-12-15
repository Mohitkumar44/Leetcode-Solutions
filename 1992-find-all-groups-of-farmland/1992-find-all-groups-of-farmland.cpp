class Solution {
public:
    vector<vector<bool>> visited;
    int m, n;
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void f(vector<vector<int>>& land, int i, int j, int& number) {
        
        land[i][j] = number;
        visited[i][j] = true;

        for(int d = 0; d < 4; d++) {
            int r = i + dir[d][0];
            int c = j + dir[d][1];

            if(r < 0 or c < 0 or r >= m or c >= n or land[r][c] == 0 or visited[r][c]) continue;

            f(land, r, c, number);
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> res;
        visited.assign(m, vector<bool> (n, false));
        
        int number = 2;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] == 1) {
                    f(land, i, j, number);
                    number++;
                }
            }
        }

        vector<vector<int>> num(number);
        vector<int> calculated(number + 5, 0);

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] != 0) {
                    if(calculated[land[i][j]] == 0) {
                        num[land[i][j]].push_back(i);
                        num[land[i][j]].push_back(j);
                        calculated[land[i][j]] = 1;
                    }
                }
            }
        }
        calculated.assign(number + 5, 0);
        for(int i = m-1; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {
                if(land[i][j] != 0) {
                    if(calculated[land[i][j]] == 0) {
                        num[land[i][j]].push_back(i);
                        num[land[i][j]].push_back(j);
                        calculated[land[i][j]] = 1;
                    }
                }
            }
        }
        
        for(int i = 0; i < num.size(); i++) {
            if(num[i].size() == 4) res.push_back(num[i]);
        }

        return res;
    }
};