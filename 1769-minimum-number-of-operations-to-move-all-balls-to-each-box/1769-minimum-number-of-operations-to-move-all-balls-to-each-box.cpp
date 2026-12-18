class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();

        vector<int> pre(n, 0);
        vector<int> post(n ,0);

        int cnt = 0;
        int res = 0;

        for(int i = 0; i < n; i++)  {
            if(cnt > 0) {
                res += cnt;

            }
            
            pre[i] = res;

            if(boxes[i] == '1') cnt++;
        }

        cnt = 0;
        res = 0;

        for(int i = n-1; i >= 0; i--)  {
            if(cnt > 0) {
                res += cnt;

            }
            
            post[i] = res;

            if(boxes[i] == '1') cnt++;
        }

        vector<int> ans(n, 0);
        for(int i = 0; i < n; i++) {
            ans[i] = pre[i] + post[i];
        }

        return ans;
    }
};