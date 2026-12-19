class Solution {
public:
    string reorganizeString(string s) {
        int n = s.length();
        unordered_map<char, int> mp;
        for(auto c : s){
            mp[c]++;
        }

        priority_queue<pair<int,char>> maxHeap;
        for(auto it : mp){
            int count = it.second;
            char ch = it.first;
            maxHeap.push({count, ch});
        }

        string ans = "";
        queue<pair<int,char>> coolDownQueue;

        while(!maxHeap.empty()){
            auto it = maxHeap.top();
            int count = it.first;
            char ch = it.second;
            maxHeap.pop();

            ans += ch;

            if(!coolDownQueue.empty()){
                int count = coolDownQueue.front().first;
                char ch = coolDownQueue.front().second;
                maxHeap.push({count, ch});
                coolDownQueue.pop();
            }

            count--;
            if(count > 0){
                coolDownQueue.push({count, ch});
            }
        }

        if(ans.length() != s.length()){
            return "";
        }

        return ans;
    }
};