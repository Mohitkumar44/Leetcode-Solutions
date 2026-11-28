class Solution {
public:
    bool canAliceWin(int n) {
        int t = 10;
        while(t >= 0 && n >= 0) {
            if(t > n) {
                if(t % 2 == 0) return false;
                else return true;
            }
            n -= t;
            t--;
        }
        return true;
    }
};