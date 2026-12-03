class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return true;
        int i = n-2;
        while(i >= 0) {
            if(nums[i] == 0) {
                int j = i - 1;
                while(j >= 0 && nums[j] <= i - j) {
                    j--;
                }
                if(j == -1) return false;
                else {
                    i = j;
                    continue;
                }
            }
            i--;
        }
        return true;
    }
};