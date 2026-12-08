class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> a;
        for(auto v : nums){
            if(!a.contains(v))
                a.insert(v);
            else
                return true;
        }
        return false;
    }
};