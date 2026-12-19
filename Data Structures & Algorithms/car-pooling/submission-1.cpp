class Solution {
public:
    static bool compare(vector<int>& a, vector<int>& b)
    {
        return a[1] < b[1];
    }
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n = trips.size();
        sort(trips.begin(), trips.end(), compare);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        int passengers = 0;

        for(auto trip : trips){
            int count = trip[0];
            int pickup = trip[1];
            int dropoff = trip[2];

            while(!minHeap.empty() && minHeap.top().first <= pickup){
                passengers -= minHeap.top().second;
                minHeap.pop();
            }

            passengers += count;

            if(passengers > capacity){
                return false;
            }

            minHeap.push({dropoff, passengers});
        }

        return true;
    }
};