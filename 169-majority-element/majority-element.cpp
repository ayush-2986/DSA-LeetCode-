class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0, select;
        for(int x: nums){
            if(count==0){
                count++;
                select = x;
            }

            else if (x==select){
                count++;
            }
            else{
                count--;
            }
        }
        return select;
    }
};