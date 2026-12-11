class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<int,pair<int,int>>> maxHeap;
        for(auto point : points){
            int x = point[0];
            int y = point[1];
            int dist = x * x + y * y;
            maxHeap.push({dist, {x, y}});
        }

        vector<vector<int>> ans;
        while(maxHeap.size() > k){
            maxHeap.pop();
        }

        while(!maxHeap.empty()){
            auto it = maxHeap.top();
            int distance = it.first;
            auto pairs = it.second;
            ans.push_back({pairs.first, pairs.second});
            maxHeap.pop();
        }

        return ans;
    }
};
