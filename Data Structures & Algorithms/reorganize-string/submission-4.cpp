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
            maxHeap.push({it.second, it.first});
        }

        queue<pair<int,char>> coolDownQueue;
        string ans = "";
        

        while(!maxHeap.empty()){
            char ch = maxHeap.top().second;
            int count = maxHeap.top().first;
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