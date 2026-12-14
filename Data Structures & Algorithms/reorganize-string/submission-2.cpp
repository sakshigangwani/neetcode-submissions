class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> mp;
        for(auto c : s){
            mp[c]++;
        }

        priority_queue<pair<int, char>> maxHeap;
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
            count--;
            
            if(!coolDownQueue.empty()){
                maxHeap.push({coolDownQueue.front().first, coolDownQueue.front().second});
                coolDownQueue.pop();
            }

            if(count > 0){
                coolDownQueue.push({count, ch});
            }
        }

        if(s.length() != ans.length()){
            return "";
        }

        return ans;
    }
};