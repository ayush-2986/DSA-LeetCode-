class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int lastNonZeroIdx = 0;
        for(int x: nums){
            if (x!=0){
                nums[lastNonZeroIdx++] = x;
            }
        }

        while(lastNonZeroIdx<nums.size()){
            nums[lastNonZeroIdx] = 0;
            lastNonZeroIdx++;
        }
    }
};