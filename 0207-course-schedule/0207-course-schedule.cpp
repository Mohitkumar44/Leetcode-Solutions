class Solution {
public:
    vector<list<int>> graph;
    vector<int> nodes;
    int v;

    void add_edge(int x, int y) {
        graph[x].push_back(y);
    }

    void topo() {
        queue<int> q;

        vector<int> indegree(v, 0);

        for(int i = 0; i < v; i++) {
            for(auto neighbour : graph[i]) {
                indegree[neighbour]++;
            }
        }

        for(int i = 0; i < v; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(q.size()) {
            int node = q.front();
            q.pop();
            nodes.push_back(node);

            for(auto neighbour : graph[node]) {
                indegree[neighbour]--;
                if(indegree[neighbour] == 0) {
                    q.push(neighbour);
                }
            }
        }
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);

        int n = prerequisites.size();

        v = numCourses;

        graph.resize(v, list<int> ());

        for(int i = 0; i < n; i++) {
            add_edge(prerequisites[i][1], prerequisites[i][0]);
        }

        topo();

        return nodes.size() == numCourses;

    }
};