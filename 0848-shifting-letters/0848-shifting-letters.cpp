class Solution {
public:
    void rotate(string& s, int i, int r) {
        r = r % 26;
        if(s[i] + r <= 'z') {
            s[i] = s[i] + r;
        }
        else {
            s[i] = s[i] - (26-r);
        }
    }
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();

        int r = shifts[n-1] % 26;

        rotate(s, n-1, r);

        for(int i = n-2; i >= 0; i--) {
            r = r + shifts[i];
            r %= 26;
            rotate(s, i, r);
        }
        
        return s;
    }
};