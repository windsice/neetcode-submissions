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

    void createNodeMap(Node* node, unordered_map<Node*, Node*>& m){
        if(!node) return;
        if(m.count(node) > 0) return;
        m[node] = new Node(node->val);
        for(int i = 0; i < node->neighbors.size(); ++i){
            createNodeMap(node->neighbors[i], m);
        }
    }

    void connectNodeMap(Node* node, const unordered_map<Node*, Node*>& m, unordered_set<Node*>& s){
        if(!node || s.count(node)) return;
        s.insert(node);
        Node* curr = m.at(node);
        for(int i = 0; i < node->neighbors.size(); ++i){
            curr->neighbors.push_back(m.at(node->neighbors[i]));
            connectNodeMap(node->neighbors[i],m, s);
        }
    }

    Node* cloneGraph(Node* node) {
        // copy Node
        // use map keep currnet addess to adress.
        // key is old node address, value is the new address
        // connect node
        // use pointer to navigate between each neighbor, connect value as it goes for the key.

        Node* curr = node;
        unordered_map<Node*, Node*> m;
        unordered_set<Node*> s;
        createNodeMap(curr, m);
        curr = node;
        connectNodeMap(curr, m, s);
        return m[node];
    }
};
