class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char,int> mp;
        for(auto it : s){
            mp[it]++;
        }

        priority_queue<pair<int,char>> maxHeap;
        queue<pair<int,char>> coolDownQueue;

        for(auto it : mp){
            maxHeap.push({it.second, it.first});
        }

        string ans = "";

        while(!maxHeap.empty()){
            auto it = maxHeap.top();
            maxHeap.pop();
            char ch = it.second;
            int count = it.first;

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

        return ans.length() == s.length() ? ans : "";
    }
};