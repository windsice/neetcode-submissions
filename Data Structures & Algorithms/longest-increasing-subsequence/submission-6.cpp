class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        vector<int> dp(n, 1);
        int res = 0;
        for(int i = n-1; i>= 0; --i){
            for(int j = i; j< n; ++j){
                if(nums[i] < nums[j]){
                    dp[i] = max(dp[i], 1+dp[j]);
                }
            }
            res = max(res,dp[i]);
        }
        return res;
    }
};
