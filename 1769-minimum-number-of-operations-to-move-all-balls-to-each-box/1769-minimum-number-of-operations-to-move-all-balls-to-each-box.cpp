class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        vector<int> res;

        for(int i = 0; i < n; i++)  {
            int r = 0;

            for(int j = 0; j < n; j++) {
                if(i != j && boxes[j] == '1') {
                    r += abs(j-i);
            
                }
            }
            
            res.push_back(r);
        }

        return res;
    }
};