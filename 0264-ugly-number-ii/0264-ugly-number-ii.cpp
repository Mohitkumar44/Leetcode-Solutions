class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> v(n+1);

        int t2;
        int t3;
        int t5;

        // 1st ugly number is 1
        t2 = t3 = t5 = 1;

        v[1] = 1;

        for(int i = 2; i <= n; i++) {

            int u2 = v[t2] * 2;
            int u3 = v[t3] * 3;
            int u5 = v[t5] * 5;

            int curr = min({u2, u3, u5});

            v[i] = curr;

            if(v[i] == u2) t2++;
            if(v[i] == u3) t3++;
            if(v[i] == u5) t5++;
        }

        return v[n];
    }
};