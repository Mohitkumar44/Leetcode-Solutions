class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> on(n, false);
        int x = 0;
        int y = 0;
        for(int i = 0; i < n; i++) {
            if(x > lights[i]) {
                x--;
                on[i] = true;
            } else if(lights[i] != 0){
                on[i] = true;
                x = lights[i];
            }
             
            if(y > lights[n-1-i]) {
                y--;
                on[n-1-i] = true;
            } else if(lights[n-1-i] != 0){
                on[n-1-i] = true;
                y = lights[n-1-i];
            }
        }

        int cnt = 0;

        for(int i = 0; i < n; i++) {
            if(on[i] == false) {
                cnt++;
                i+=2;
            }
        }

        return cnt;
    }
};