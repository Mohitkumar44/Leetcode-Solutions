class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        unordered_set<int> st;

        for(int i = 0; i < n; i++) {
            if(s[i] - '0' >= 0 and s[i] - '0' <= 9) {
                st.insert(s[i] - '0');
            }
        }

        vector<int> v;

        for(int ele : st) {
            v.push_back(ele);
        }

        sort(v.begin(), v.end());

        if(v.size() > 1) return v[v.size()-2];
        
        return -1;
    }
};