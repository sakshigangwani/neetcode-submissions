class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> position(26, 0);
        for (int i = 0; i < 26; i++) {
            position[order[i] - 'a'] = i;
        }
        for(int i = 0; i < words.size() - 1; i++){
            const string& curr = words[i];
            const string& next = words[i+1];
            int currLen = curr.length();
            int nextLen = next.length();

            int minLen = min(currLen, nextLen);
            int j = 0;
            for(j = 0; j < minLen; j++){
                if(position[curr[j] - 'a'] > position[next[j] - 'a']){
                    return false;
                }else if(position[curr[j] - 'a'] < position[next[j] - 'a']){
                    break;
                }else{
                    continue;
                }
            }

            if(j == minLen && currLen > nextLen) return false;
        }

        return true;
    }
};