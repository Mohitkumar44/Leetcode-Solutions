class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        vector<int> visited(n, 0);

        queue<int> q;
        q.push(0);

        while(q.size()) {
            int node = q.front();
            q.pop();
            for(auto neighbour : rooms[node]) {
                if(!visited[neighbour]) q.push(neighbour);
                visited[neighbour] = 1;
            }
        }

        for(int i = 1; i < n; i++) {
            if(visited[i] == 0) return false;
        }
        
        return true;
    }
};