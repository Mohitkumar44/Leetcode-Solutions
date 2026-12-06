/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    vector<Node*> nodeRegister;

    void dfs(Node* node, Node* clone) {
        for(auto ptr : node->neighbors) {
            if(nodeRegister[ptr->val] == NULL) {
                Node* temp = new Node(ptr->val);
                nodeRegister[ptr->val] = temp;
                dfs(ptr, temp);
            }
            clone->neighbors.push_back(nodeRegister[ptr->val]);
        }
    }

    Node* cloneGraph(Node* node) {
        if(node == NULL) return NULL;
        Node* clone = new Node(node->val);
        nodeRegister.resize(110, NULL);
        nodeRegister[node->val] = clone;
        dfs(node, clone);
        return clone;
    }
};