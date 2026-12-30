class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<int, pair<int, int>>> maxHeap;
        for(auto point : points){
            int x = point[0];
            int y = point[1];
            int dist = x * x + y * y;
            maxHeap.push({dist, {x, y}});
        }

        while(maxHeap.size() > k){
            maxHeap.pop();
        }

        vector<vector<int>> ans;

        while(!maxHeap.empty()){
            int dist = maxHeap.top().first;
            int x = maxHeap.top().second.first;
            int y = maxHeap.top().second.second;
            ans.push_back({x, y});
            maxHeap.pop();
        }

        return ans;
    }
};
