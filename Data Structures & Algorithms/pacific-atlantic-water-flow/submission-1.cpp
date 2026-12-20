class Solution {
public:

    void dfs(vector<vector<int>>& heights, int i, int j, vector<vector<int>> &dp, int ocean){
        if( i < 0 || i >= heights.size() || j < 0 || j >= heights[0].size()){
            return;
        }
        if(dp[i][j] & ocean) return;
        dp[i][j] |= ocean;
        int curr = heights[i][j];
        if(i > 0 && heights[i-1][j] >= curr){
            dfs(heights, i-1, j, dp, ocean);
        }
        if(i+1 < heights.size() && heights[i+1][j] >= curr){
            dfs(heights, i+1, j, dp, ocean);
        }
        if(j > 0 && heights[i][j-1] >= curr){
            dfs(heights, i, j-1, dp, ocean);
        }
        if(j+1 < heights[0].size() && heights[i][j+1] >= curr){
            dfs(heights, i, j+1, dp, ocean);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if(heights.empty() || heights[0].empty()) return {};
        vector<vector<int>> res;
        vector<vector<int>> dp(heights.size(),vector<int>(heights[0].size(), 0));
        const int pacific = 1;
        const int atlantic = 2;
        int m = heights.size();
        int n = heights[0].size();
        for(int i = 0; i < m; ++i){
            dfs(heights, i, 0, dp, pacific);
            dfs(heights, i, n-1, dp, atlantic);
        }
        for(int j = 0; j < n; ++j){
            dfs(heights, 0, j, dp, pacific);
            dfs(heights, m-1, j, dp, atlantic);
        }
        // use dp
        for(int i = 0; i < m ;++i){
            for(int j = 0; j < n; ++j){
                if(dp[i][j] == 3){
                    res.push_back({i,j});
                }
                cout << dp[i][j];
            }
            cout << endl;
        }
        return res;
    }
};
