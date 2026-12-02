class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        unordered_map<int, int>data;
        int rem;

        for (int i=0; i<n; i++){

            rem = target-nums[i];
            if(data.find(rem)!= data.end()){
                return{data[rem], i};
            }

            data[nums[i]]=i;
        }
        return {};
    }
    
};