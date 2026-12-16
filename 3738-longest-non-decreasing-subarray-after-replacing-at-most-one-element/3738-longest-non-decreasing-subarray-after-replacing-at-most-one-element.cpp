class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre;
        
        int maxlen = 1;

        int cnt = 1;

        pre.push_back(1);
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]) {
                cnt++;
            }
            else {
                cnt = 1;
            }
            pre.push_back(cnt);
            
            maxlen = max(maxlen, cnt);
        }

        vector<int> post(n, 0);

        cnt = 1;
        post[n - 1] = 1;
        for(int i = n - 2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                cnt++;
            }
            else {
                cnt = 1;
            }
            post[i] = cnt;
        }

        if(maxlen < n) maxlen++;

        for(int i = 1; i < n; i++) {
            if(nums[i - 1] > nums[i]) {
                if( (i - 2 >= 0 and nums[i - 2] <= nums[i]) or (i - 1 >= 0 and i + 1 < n and nums[i - 1] <= nums[i + 1]) ) {
                    maxlen = max(pre[i-1] + post[i], maxlen);
                }
            }
        }

        return maxlen;
    }
};