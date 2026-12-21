class Solution {
public:
    static bool compare(vector<int>& a, vector<int>& b)
    {
        return a[1] < b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), compare);
        int count = 1;
        vector<int> interval = intervals[0];

        for(int i = 1; i < n; i++){
            if(interval[1] <= intervals[i][0]){
                count++;
                interval = intervals[i];
            }else{
                continue;
            }
        }

        return n - count;
    }
};
