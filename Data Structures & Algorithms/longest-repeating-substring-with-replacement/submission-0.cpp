class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int maxLength = 0;
        int maxFreq = 0;
        int left = 0;
        int right = 0;
        vector<int> hash(26, 0);

        while(right < n){
            hash[s[right] - 'A']++;
            maxFreq = max(maxFreq, hash[s[right] - 'A']);
            if((right - left + 1) - maxFreq <= k){
                maxLength = max(maxLength, right - left + 1);
            }else{
                while((right - left + 1) - maxFreq > k){
                    hash[s[left] - 'A']--;
                    left++;
                    for(int i = 0; i < 26; i++){
                        maxFreq = max(maxFreq, hash[i]);
                    }
                }
                maxLength = max(maxLength, right - left + 1);
            }
            right++;
        }

        return maxLength;
    }
};
