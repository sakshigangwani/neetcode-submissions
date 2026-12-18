class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int maxLength = 0;
        int left = 0;
        int right = 0;
        vector<int> hash(256, -1);

        while(right < n){
            if(hash[s[right]] >= left){
                left = hash[s[right]] + 1;
                hash[s[right]] = right;
            }
            hash[s[right]] = right;
            int length = right - left + 1;
            maxLength = max(maxLength, length);

            right++;
        }

        return maxLength;
    }
};
