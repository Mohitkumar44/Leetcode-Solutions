class Solution {
public:
    int bulbSwitch(int n) {
        int cnt = 0;
        int temp = 1;
        while(temp*temp <= n) {
            cnt++;
            temp++;
        }
        return cnt;
    }
};