class Solution {
public:
    int find(vector<int>& parent, int n) {
        return parent[n] = (parent[n] == n) ? n : find(parent, parent[n]);
    }
    void Union(vector<int>& parent, vector<int>& sz, vector<vector<int>>& edges, vector<int> temp) {
        int a = find(parent, temp[0]);
        int b = find(parent, temp[1]);
        
        if(a == b) return;

        if(sz[a] > sz[b]) {
            sz[a] += sz[b];
            parent[b] = a;
        } else {
            sz[b] += sz[a];
            parent[a] = b;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        int e = edges.size();
        vector<int> parent(n, 0);
        vector<int> sz(n, 1);

        for(int i = 0 ; i < n; i++) {
            parent[i] = i;
        }

        for(int i = 0; i < e; i++) {
            Union(parent, sz, edges, edges[i]);
        }

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(parent, i)].push_back(i);
        }

        int tn = n;
        long long res = 0;

        for(auto& ele : mp) {
            tn -= ele.second.size();
            res += ele.second.size() * tn;
        }

        return res;
    }
};