class Solution {
public:
    #define ll long long
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll sum = 0;

        for(int i = 0; i < n; i++) {
            int mx = nums[i];
            int mn = nums[i];
            for(int j = i + 1; j < n; j++) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);
                sum += mx - mn;
            }
        }

        return sum;
    }
};