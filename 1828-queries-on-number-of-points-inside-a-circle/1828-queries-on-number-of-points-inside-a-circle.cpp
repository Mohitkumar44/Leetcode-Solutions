class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        int n = queries.size();
        int p = points.size();

        vector<int> res;

        for(int i = 0; i < n; i++) {
            int x = queries[i][0];
            int y = queries[i][1];
            int r = queries[i][2];
            int cnt = 0;

            for(int j = 0; j < p;  j++) {
                double d = 0;
                int a = points[j][0];
                int b = points[j][1];
                d = (a - x)*(a - x) + (b - y)*(b - y);
                d = pow(d, 0.5);

                if(d <= r) cnt++;
            }
            res.push_back(cnt);
        }

        return res;
    }
};