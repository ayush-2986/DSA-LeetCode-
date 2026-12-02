class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size(); j++){
        //         if (nums[i]==nums[j]) return true;
        //     }
        // }
        // return false;

        unordered_map<int, int> data;

        for (int x: nums){
            if(data[x]>0){
                return true;
            }
            data[x]++;
        }
        return false;
    }
};