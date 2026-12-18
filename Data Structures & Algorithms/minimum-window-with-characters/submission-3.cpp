class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();
        int minLength = INT_MAX;
        int cnt = 0;
        int start = -1;

        int left = 0;
        int right = 0;
        unordered_map<char,int> mp;

        for(auto c : t){
            mp[c]++;
        }

        while(right < n){
            if(mp[s[right]] > 0){
                cnt++;
            }
            mp[s[right]]--;
            while(cnt == t.length()){
                if((right - left + 1) < minLength){
                    minLength = right - left + 1;
                    start = left;
                }
                mp[s[left]]++;
                if(mp[s[left]] > 0){
                    cnt--;
                }
                left++;
            }    
            right++;
        }

        if(start == -1) return "";
        return s.substr(start, minLength);
    }
};
