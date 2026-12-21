class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int longest = 0;
        int left = 0;
        int right = 0;

        vector<int> hash(26, 0);
        int maxFreq = 0;

        while(right < n){
            hash[s[right] - 'A']++;
            maxFreq = max(maxFreq, hash[s[right] - 'A']);
            int changes = ( right - left + 1) - maxFreq;
            while(changes > k){
                hash[s[left] - 'A']--;
                left++;
                for(int i = 0; i < 26; i++){
                    maxFreq = max(maxFreq, hash[i]);
                }
                changes = ( right - left + 1) - maxFreq;
            }
            longest = max(longest, right - left + 1);
            right++;
        }
        return longest;
    }
};
