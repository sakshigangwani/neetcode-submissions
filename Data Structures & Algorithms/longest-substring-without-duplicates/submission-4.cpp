class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int longest = 0;
        vector<int> hash(256, -1);
        int left = 0;
        int right = 0;

        while(right < n){
            if(hash[s[right]] >= left){
                left = hash[s[right]] + 1;
            }
            hash[s[right]] = right;
            int length = right - left + 1;
            longest = max(longest, length);
            right++;
        }
        return longest;
    }
};
