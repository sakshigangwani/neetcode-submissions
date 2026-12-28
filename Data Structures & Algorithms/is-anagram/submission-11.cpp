class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();
        vector<int> freq(26, 0);
        for(auto c : s){
            freq[c - 'a']++;
        }

        for(auto c : t){
            freq[c - 'a']--;
        }

        for(int i = 0; i < 26; i++){
            if(freq[i] != 0){
                return false;
            }
        }
        return true;
    }
};
