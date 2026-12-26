class Solution {
public:
    int find(vector<int> &parent, int i) {
        return parent[i] = (parent[i] == i) ? i : find(parent, parent[i]);
    }

    void Union(vector<int> &parent, vector<int> &rank, int a, int b) {
        int p1 = find(parent, a);
        int p2 = find(parent, b);

        if(p1 == p2) return;

        int r1 = rank[p1];
        int r2 = rank[p2];

        if(r1 >= r2) {
            rank[p1]++;
            parent[p2] = p1;
        } else {
            rank[p2]++;
            parent[p1] = p2;
        }
    }

    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        
        vector<int> parent(n);
        vector<int> rank(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for(int i = 0; i < n; i++) {
            for(int j = i+1; j < n; j++) {
                if((stones[i][0] == stones[j][0] or stones[i][1] == stones[j][1])) {
                    Union(parent, rank, i, j);
                }
            }
        }

        int components = 0;

        for(int i = 0; i < n; i++) {
            if(parent[i] == i) components++;
        }

        return n - components;
    }
};