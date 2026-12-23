class Solution {
public:
    int numDecodings(string s) {
        if(s.size() < 1) return 0;
        if(s[0] == '0') return 0;
        vector<int> dp(s.size()+1, 0);
        dp[0] = 1;
        dp[1] = 1;
        for(int i = 2; i <= s.size(); ++i){
            if(s[i-1] != '0')
                dp[i] += dp[i-1];
            
            int a = s[i-1] - '0' + (s[i-2] -'0')*10;
            if(a >= 10 && a <= 26){
                dp[i] += dp[i-2];
            }
        }
        return dp[s.size()];
    }
};
