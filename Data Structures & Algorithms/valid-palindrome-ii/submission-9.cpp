class Solution {
public:
    bool isValid(string s, int start, int end){
        while(start <= end){
            if(s[start] != s[end]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int n = s.length();
        int start = 0;
        int end = n - 1;
        while(start < end){
            if(s[start] != s[end]){
                return isValid(s, start + 1, end) || isValid(s, start, end - 1);
            }
            start++;
            end--;
        }
        return true;
    }
};