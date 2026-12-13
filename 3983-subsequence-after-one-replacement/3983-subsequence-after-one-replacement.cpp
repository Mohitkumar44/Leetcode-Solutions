class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        if(m > n) return false;
        if(m == 1) return true;

        vector<int> left(n + 5, 1e6);
        vector<int> right(n + 5, -1);

        int j = 0;
        for(int i = 0; i < m; i++) {
            while(j < n && s[i] != t[j]) {
                j++;
            }
            if(j == n) break;
            j++;
            left[i] = j;
        }

        j = n-1;
        for(int i = m-1; i >= 0; i--) {
            while(j > -1 && s[i] != t[j]) {
                j--;
            }
            if(j == -1) break;
            j--;
            right[i] = j;
        }

        if(right[1] >= 0) return true;
        if(left[m-2] < n) return true;

        for(int i = 1; i < m-1; i++) {
            if((right[i+1]-left[i-1]) >= 0) return true;
        }

        return false;
    }
};