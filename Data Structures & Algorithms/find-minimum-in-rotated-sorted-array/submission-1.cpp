class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0;
        int right = nums.size()-1;
        while(left < right){
            int mid = left + (right - left ) / 2;
            
            if (nums[left] < nums[right]) {
                return nums[left];
            } else if(nums[mid] >= nums[left]){
                // min is on the right
                if(nums[mid + 1] < nums[mid]){
                    return nums[mid+1];
                }
                left = mid + 1;
            } else if (nums[mid] < nums[left]){
                // min is on the left
                if(nums[mid - 1] > nums[mid]){
                    return nums[mid];
                }
                right = mid - 1;
            }
        }
        return nums[left];
    }
};
