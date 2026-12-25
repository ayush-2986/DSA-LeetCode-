class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size()-1;
        while(left<right){
            char a = tolower((char)s[left]);
            char b = tolower((char)s[right]);
            if (isalnum(a)==false){
                left++;
                continue;
            }
            if (isalnum(b)==false){
                right--;
                continue;
            }
            if(a!=b) return false;
            left++;
            right--;
        }
        return true;
    }
};