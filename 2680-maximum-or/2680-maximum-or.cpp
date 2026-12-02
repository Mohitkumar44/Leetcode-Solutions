class Solution {
public:
    #define ll long long
    ll max(ll a, ll b) {
        if(a > b) return a;
        return b;
    }
    long long maximumOr(vector<int>& nums, int k) {

        int n = nums.size();
        ll power = pow(2, k);

        if(n == 1) return (ll)power * (ll)nums[0];
        if(n == 2) return max(((ll)power * (ll)nums[0]) | (ll)nums[1], ((ll)power * (ll)nums[1]) | (ll)nums[0]);

        vector<ll> pref(n);
        vector<ll> suff(n);


        pref[0] = nums[0];

        for(int i = 1; i < n; i++) {
            pref[i] = (ll)pref[i - 1] | (ll)nums[i];
        }

        suff[n-1] = nums[n-1];

        for(int i = n-2; i >= 0; i--) {
            suff[i] = (ll)suff[i + 1] | (ll)nums[i];
        }

        ll res = max(suff[1] | (ll)((ll)nums[0] * (ll)power), pref[n-2] | (ll)((ll)nums[n-1] * (ll)power));

        for(int i = 1; i < n-1; i++) {
            res = max(res, suff[i + 1] | (ll)((ll)power * (ll)nums[i]) | pref[i - 1]);
        }
        
        return res;
    }
};