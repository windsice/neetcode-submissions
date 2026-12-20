class Solution {
public:

    int bfs(vector<vector<char>>& grid, int i, int j) {
        // recursively traverse the grid
        // check if current is 1 or visited.
        // if out of bound, return
        // if visited, just return
        // if 0 just return
        // update visited.
        // return 1 if an island found
        if(i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0)
        return 0;
        if(grid[i][j] == 'c' || grid[i][j] == '0') return 0;
        
        grid[i][j] = 'c';
        bfs(grid, i+1, j);
        bfs(grid, i-1, j);
        bfs(grid, i, j+1);
        bfs(grid, i, j-1);
        return 1;
    }

    int numIslands(vector<vector<char>>& grid) {
        // traverse every index as the starting point of bfs.
        int islands = 0;
        for(int i = 0; i < grid.size(); ++i){
            for(int j = 0; j < grid[0].size(); ++j){
                islands += bfs(grid, i, j);
            }
        }
        return islands;
    }
};
