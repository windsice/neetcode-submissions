class Solution {
public:
    vector<int> countBits(int n) {
        if(n == 0) return {0};
        if(n == 1) return {0,1};
        vector<int> res(n+1, 0);
        res[0] = 0;
        res[1] = 1;
        int multiplier = 1;
        for(int i = 2; i <= n; ++i){
            if(multiplier*2 == i){
                multiplier = i;
            }
            res[i] = 1 + res[i-multiplier];
        }
        return res;
    }
};
