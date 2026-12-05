class Solution {
public:
    unordered_set<int> visited;
    void dfs(vector<vector<int>>& rooms, int node) {
        if(visited.find(node) != visited.end()) return;
        visited.insert(node);
        for(auto neighbour : rooms[node]) {
            dfs(rooms, neighbour);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        visited.clear();
        dfs(rooms, 0);
        return visited.size() == rooms.size();
    }
};