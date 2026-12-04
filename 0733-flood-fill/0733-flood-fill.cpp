class Solution {
public:
    int m, n;
    int real;
    int col;
    vector<vector<int>> visited;
    void fill(vector<vector<int>>& image, int i, int j) {
        if(i < 0 or j < 0 or i >= m or j >= n) return;
        if(image[i][j] != real) return;
        if(visited[i][j] != 0) return;
        visited[i][j] = 1;
        image[i][j] = col;
        fill(image, i-1, j);
        fill(image, i+1, j);
        fill(image, i, j-1);
        fill(image, i, j+1);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        m = image.size();
        n = image[0].size();
        
        real = image[sr][sc];
        col = color;

        visited.resize(m, vector<int> (n, 0));

        fill(image, sr, sc);
        return image;
    }
};