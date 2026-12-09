class TimeMap {
public:
    unordered_map<string, vector<pair<int,string>>> history;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        history[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto it = history.find(key);

        if(it == history.end()){
            return "";
        }

        const auto& entries = it -> second;

        int start = 0;
        int end = entries.size() - 1;
        int ans = -1;

        while(start <= end){
            int mid = start + (end - start)/2;
            if(entries[mid].first <= timestamp){
                ans = mid;
                start = mid + 1;
            }else{
                end = mid - 1;
            }
        }

        if(ans == -1){
            return "";
        }

        return entries[ans].second;
    }
};
