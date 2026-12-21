class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {

        sort(intervals.begin(), intervals.end());

        vector<pair<int,int>> sortedQueries;

        for(int i = 0; i < queries.size(); i++) {
            sortedQueries.push_back({queries[i], i});
        }

        sort(sortedQueries.begin(), sortedQueries.end());

        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        vector<int> ans(queries.size(), -1);

        int i = 0;
        int n = intervals.size();

        for(int j = 0; j < queries.size(); j++) {

            int q = sortedQueries[j].first;
            int index = sortedQueries[j].second;

            while(i < n && intervals[i][0] <= q) {
                int len = intervals[i][1] - intervals[i][0] + 1;
                int end = intervals[i][1];

                pq.push({len, end});
                i++;
            }

            while(!pq.empty() && pq.top().second < q) {
                pq.pop();
            }

            if(!pq.empty()) {
                ans[index] = pq.top().first;
            }
        }

        return ans;
    }
};