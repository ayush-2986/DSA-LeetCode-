class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> data;

        for(int x: nums){
            if (!data.contains(x)) data[x] = 0;
            data[x]++;
            if (data[x]>nums.size()/2) return x;
        }

        return 0;
    }
};