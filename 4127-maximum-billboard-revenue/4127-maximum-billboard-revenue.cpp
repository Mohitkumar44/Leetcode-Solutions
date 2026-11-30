class Solution {
public:
    #define ll long long
    vector<vector<vector<ll>>> dp;
    ll f(vector<int>& positions, vector<int>& revenue, int& gap, int& boost, int i, int d, int p) {
        int n = positions.size();
        
        if(i >= n) return 0;

        if(dp[i][d][p] != -1) return dp[i][d][p];
        
        ll res = f(positions, revenue, gap, boost, i + 1, d, p);
        
        int idx = lower_bound(positions.begin() + i + 1, positions.end(), positions[i] + gap) - positions.begin();

        res = max(res, (ll)revenue[i] + f(positions, revenue, gap, boost, idx, d, 0));

        idx = lower_bound(positions.begin() + i + 1, positions.end(), positions[i] + 2 * gap) - positions.begin();

        res = max(res, (ll)revenue[i] + f(positions, revenue, gap, boost, idx, d, 1));

        if(d == 0 && p == 1) {
            idx = lower_bound(positions.begin() + i + 1, positions.end(), positions[i] + 2 * gap) - positions.begin();
            res = max(res, (ll)boost * (ll)revenue[i] + f(positions, revenue, gap, boost, idx, 1, 0));
        }

        return dp[i][d][p] = res;
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        dp.resize(n+5, vector<vector<ll>> (2, vector<ll> (2, -1)));
        return f(positions, revenue, gap, boost, 0, 0, 1);
    }
};