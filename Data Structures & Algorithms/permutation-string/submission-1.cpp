class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.length();
        vector<int> window(26, 0);
        vector<int> target(26, 0);

        for(auto c : s1){
            target[c - 'a']++;
        }

        int left = 0;

        for(int right = 0; right < s2.length(); right++){
            window[s2[right] - 'a']++;

            if(right - left + 1 > k){
                window[s2[left] - 'a']--;
                left++;
            }

            if(right - left + 1 == k && window == target){ 
                return true;
            }
        }

        return false;
    }
};
