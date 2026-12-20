class Solution {
public:
    void dfs(vector<vector<int>> &res, vector<int>& nums, int target, vector<int>& curr, int index){
        if(target == 0){
            res.push_back(curr);
            return;
        }
        if(target < 0 || index >= nums.size()){
            return;
        }
        curr.push_back(nums[index]);
        dfs(res,nums,target-nums[index], curr, index);
        curr.pop_back();
        dfs(res,nums,target, curr, index + 1);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> curr;
        dfs(res, nums, target, curr, 0);
        return res;
    }
};
