class Solution {
private:
    int helper(vector<int>& nums, int target, int low, int high){
        if (low>high) return high+1;
        int mid = (low+high)/2;

        if(nums[mid]==target) return mid;

        else if (nums[mid]<target){
            return helper(nums, target, mid+1, high);
        }

        else{
            return helper(nums, target, low, mid-1);
        }
    }
public:
    int searchInsert(vector<int>& nums, int target) {
        return helper(nums, target, 0, nums.size()-1);
    }
};