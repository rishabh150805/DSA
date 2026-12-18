class Solution {
public:
    string check(string &s, int left, int right){
        while(left<right){
            if(s[left] != s[right]){
                s[left] = s[right] = min(s[left],s[right]);
            }
            left++;
            right--;
        }
        return s;
    }
    string makeSmallestPalindrome(string s) {
        int left= 0;
        int right= s.size()-1;
        while(left<right){
            if(s[left] != s[right]){
                return check(s,left,right);
            }
            left++;
            right--;
        }
        return s;
    }
};