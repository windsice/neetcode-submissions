class Solution {
public:

    void dfs(vector<vector<int>>& nodes, int index, vector<bool>& visited, int&numVisited){
        if(visited[index]) return;
        visited[index] = true;
        numVisited++;
        for(int i = 0; i < nodes[index].size(); ++i){
            dfs(nodes, nodes[index][i], visited, numVisited);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> nodes(n);
        for(int i = 0; i < edges.size(); ++i){
            nodes[edges[i][0]].push_back(edges[i][1]);
            nodes[edges[i][1]].push_back(edges[i][0]);
        }

        vector<bool> visited(n, false);
        int numVisited = 0;
        int startVistingIndex = 0;
        int components = 0;
        while(numVisited != n){
            dfs(nodes, startVistingIndex, visited, numVisited);
            for(;startVistingIndex < n; startVistingIndex++){
                if(visited[startVistingIndex] == false)
                    break;
            }
            components++;
        }
        return components;
    }
};
