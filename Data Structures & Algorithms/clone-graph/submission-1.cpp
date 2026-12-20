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

    Node* clone(Node* node, unordered_map<Node*, Node*>&m){
        if(!node) return nullptr;
        if(m.count(node) > 0) return m[node];
        Node* copy = new Node(node->val);
        m[node] = copy;
        for(Node* oldNode : node->neighbors){
            copy->neighbors.push_back(clone(oldNode, m));
        }
        return copy;
    }

    Node* cloneGraph(Node* node) {
        unordered_map<Node*, Node*> m;
        return clone(node, m);
    }
};
