class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];
        vector<int> dpMax(nums.size()+1);
        vector<int> dpMin(nums.size()+1);
        dpMax[0] = nums[0];
        dpMin[0] = nums[0];
        for(int i = 1; i < nums.size(); ++i){
            dpMax[i] = max({nums[i], dpMax[i-1]*nums[i], dpMin[i-1]*nums[i]});
            dpMin[i] = min({nums[i], dpMax[i-1]*nums[i], dpMin[i-1]*nums[i]});
            res = max(dpMax[i], res);
        }
        return res;
    }
};
