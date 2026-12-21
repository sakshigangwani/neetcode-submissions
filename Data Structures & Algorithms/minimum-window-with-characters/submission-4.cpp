class Solution {
public:
    string minWindow(string s, string t) {
        int n1 = s.length();
        int n2 = t.length();

        int minimum = INT_MAX;
        int start = -1;

        unordered_map<char,int> mp;
        for(auto c : t){
            mp[c]++;
        }

        int left = 0;
        int right = 0;
        int cnt = 0;

        while(right < n1){
            if(mp[s[right]] > 0){
                cnt++;
            }
            mp[s[right]]--;
            while(cnt == n2){
                if((right - left + 1) < minimum){
                    minimum = right - left + 1;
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
        return s.substr(start, minimum);
    }
};
