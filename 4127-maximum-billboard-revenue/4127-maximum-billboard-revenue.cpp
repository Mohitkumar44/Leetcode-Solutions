class Solution {
public:
    #define ll long long
    vector<vector<vector<ll>>> dp;
    ll f(vector<int>& positions, vector<int>& revenue, int& gap, int& boost, int i, int d, int p) {
        int n = positions.size();
        
        if(i >= n) return 0;

        if(dp[i][d][p] != -1) return dp[i][d][p];
        
        ll res = f(positions, revenue, gap, boost, i + 1, d, p);
        
        int lo = i + 1;
        int hi = n-1;
        while(lo <= hi) {
            int mid = lo + (hi - lo)/2;
            if(positions[mid] - positions[i] < gap) {
                lo = mid + 1;
            }
            else {
                hi = mid - 1;
            }
        }

        res = max(res, (ll)revenue[i] + f(positions, revenue, gap, boost, lo, d, 0));

        lo = i + 1;
        hi = n-1;
        while(lo <= hi) {
            int mid = lo + (hi - lo)/2;
            if(positions[mid] - positions[i] < 2 * gap) {
                lo = mid + 1;
            }
            else {
                hi = mid - 1;
            }
        }

        res = max(res, (ll)revenue[i] + f(positions, revenue, gap, boost, lo, d, 1));

        if(d == 0 && p == 1) {
            lo = i + 1;
            hi = n-1;
            while(lo <= hi) {
                int mid = lo + (hi - lo)/2;
                if(positions[mid] - positions[i] < 2 * gap) {
                    lo = mid + 1;
                }
                else {
                    hi = mid - 1;
                }
            }
            res = max(res, (ll)boost * (ll)revenue[i] + f(positions, revenue, gap, boost, lo, 1, 0));
        }

        return dp[i][d][p] = res;
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        dp.resize(n+5, vector<vector<ll>> (2, vector<ll> (2, -1)));
        return f(positions, revenue, gap, boost, 0, 0, 1);
    }
};