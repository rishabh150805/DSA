class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        string ans =" ";
        int i= 0;
       
        while(i<n){
              
            while(i<n && s[i] ==' '){
                i++;
            }
            int left = i;
            if(i>=n){
                break;
            }
            while(i<n && s[i] != ' '){
                i++;
            }
            int right = i-1;
            while(left<right){
                swap(s[left],s[right]);
                left++;
                right--;
            }
        }
        return s;
    }
};