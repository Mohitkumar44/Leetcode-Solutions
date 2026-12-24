class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        
        stack<int> st;
        vector<int> res(n, 0);

        for(int i = n - 1; i >= 0; i--) {

            if(st.size() != 0) {

                int t = st.top();

                while(st.size() > 0 and temperatures[i] >= temperatures[t]) {
                    st.pop();

                    if(st.size() > 0) t = st.top();
                    else break;
                } 

                if(st.size() == 0) res[i] = 0;
                else res[i] = t-i;

            }

            st.push(i);
        }

        return res;
    }
};