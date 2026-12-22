class Solution {
public:
    int climbStairs(int n) {
        // dp(n) number of ways to reach n.
        vector<int> dp(n+1,0);
        if(n == 0) return 1;
        if(n == 1) return 1;
        dp[0] = 1;
        dp[1] = 1;
        for(int i = 2; i <= n; i++){
            dp[i] = dp[i-2] + dp[i-1];
        }
        return dp[n];
    }
};
