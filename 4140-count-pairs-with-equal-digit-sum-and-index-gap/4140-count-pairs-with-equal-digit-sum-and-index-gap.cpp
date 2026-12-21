class Solution {
public:
    #define ll long long
    int sod(int n) {
        int res = 0;
        while(n) {
            res += n%10;
            n /= 10;
        }
        return res;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        
        for(int i = 0; i < n; i++) {
            nums[i] = sod(nums[i]);
        }
        
        vector<int> fright(n, 0);
        unordered_map<int, int> mp;

        for(int i = n-1; i >= 0; i--) {   // filling fright
            if(mp.find(nums[i]) != mp.end()) {
                fright[i] = mp[nums[i]] + 1;
                mp[nums[i]]++;
            } else {
                fright[i] = 1;
                mp[nums[i]] = 1;
            }
        }

        ll cnt = 0;
        
        for(int i = 0; i < n - d; i++) {
            int j = i + d;

            while(j < n && nums[i] != nums[j]) j++;

            if(j == n) continue;
            else {
                cnt += fright[j];

            }
        }
        
        return cnt;
    }
};