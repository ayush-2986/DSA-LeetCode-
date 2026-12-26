class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> n(nums.size(), 0);
        int a=0, b=1;
        for(int i=0; i<nums.size(); i++){
            if (nums[i]<0){
                n[b]=nums[i];
                b+=2;
            }
            else{
                n[a]=nums[i];
                a+=2;
            }
        }
        return n;
    }
};