class Solution {
public:
    bool isAlpha(char ch){
        if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')){
            return true;
        }
        return false;
    }

    char toLowerCase(char ch){
        if(ch >= 'a' && ch <= 'z'){
            return ch;
        }
        return ch + 32;
    }
    bool isPalindrome(string s) {
        int n = s.length();
        int start = 0;
        int end = n - 1;
        while(start <= end){
            if(!isAlpha(s[start])){
                start++;
                continue;
            }

            if(!isAlpha(s[end])){
                end--;
                continue;
            }

            if(toLowerCase(s[start]) != toLowerCase(s[end])){
                return false;
            }

            start++;
            end--;
        }
        return true;
    }
};
