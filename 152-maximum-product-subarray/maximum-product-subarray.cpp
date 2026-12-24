class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int minNum, maxNum, sol, last = nums[0];
        minNum = maxNum = sol = nums[0];

        for(int i=1; i<nums.size(); i++){
            minNum = min({nums[i], minNum*nums[i], maxNum*nums[i]});
            maxNum = max({nums[i], last*nums[i], maxNum*nums[i]});
            last = minNum;
            sol = max({minNum, maxNum, sol});
        }
        return sol;
    }
};