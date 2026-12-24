class Solution {
public:
    bool canJump(vector<int>& nums) {
        const int n = nums.size();
        vector<int>dp(n,0);
        dp[n-1] = 1;
        for(int i = n-1; i >= 0; --i){
            for(int j = nums[i]; j >= 1; j--){
                int index = i + j;
                if(index >= n-1 || dp[index] != 0)
                    dp[i] = 1;
            }
        }
        return dp[0];
    }
};
