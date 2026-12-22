class Node{
    public:
    vector<int> adj;
};

class Solution {
public:

    void traverse(const vector<Node>&nodes, int nodeIndex, int parent, int &numEdge, int numEdgeTotal){
        if(numEdge > numEdgeTotal) return;
        for(auto adj : nodes[nodeIndex].adj){
            if(parent == adj) continue;
            traverse(nodes, adj, nodeIndex, ++numEdge, numEdgeTotal);
        }
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<Node> nodes(n);
        int numEdgeTotal = edges.size();
        for(int i = 0; i < numEdgeTotal; ++i){
            nodes[edges[i][0]].adj.push_back(edges[i][1]);
            nodes[edges[i][1]].adj.push_back(edges[i][0]);
        }

        vector<bool> visited(n, false);
        int edgesFound = 0;
        traverse(nodes, 0, -1, edgesFound, numEdgeTotal);
        return edgesFound == numEdgeTotal;
    }
};
