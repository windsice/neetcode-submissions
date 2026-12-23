class Solution {
public:
    vector<int> memo;
    bool dfs(int start, string& s, vector<string>& wordDict){
        if(start >= s.size()) return true;
        if(memo[start] != -1)
            return memo[start];

        for(string & word : wordDict){
            if(s.compare(start, word.size(), word) == 0){
                if(dfs(start+word.size(), s, wordDict)){
                    return memo[start] = true;
                }
            }
        }
        return memo[start] = false;;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        memo.assign(s.size(), -1);
        return dfs(0, s, wordDict);
    }
};
