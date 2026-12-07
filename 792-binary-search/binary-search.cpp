class Solution {
private:
    int find(vector<int>&nums, int target, int low, int high){
        if (low>high) return -1;
        int mid = low + (high - low) / 2;
        if (nums[mid]==target) return mid;
        else if (nums[mid]<target){
            return find(nums, target, mid+1, high);
        }
        else{
            return find(nums, target, low, mid-1);
        }
    }
public:
    int search(vector<int>& nums, int target) {
        return find(nums, target, 0, nums.size()-1);
    }
};