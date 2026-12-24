class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        const int n = nums.size();
        vector<int> dp(n+1, 0);
        int res = nums[0];
        for(int i = 0; i < n; ++i){
            dp[i+1] = max(dp[i] + nums[i], nums[i]);
            res = max(res, dp[i+1]);
        }
        return res;
    }
};
