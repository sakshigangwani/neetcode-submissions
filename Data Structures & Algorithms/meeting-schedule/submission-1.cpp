/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    static bool compare(Interval& a, Interval& b)
    {
        return a.end < b.end;
    }

    bool canAttendMeetings(vector<Interval>& intervals) {
        int n = intervals.size();
        if(n == 0) return true;
        sort(intervals.begin(), intervals.end(), compare);
        Interval interval = intervals[0];
        int count = 1;

        for(int i = 1; i < n; i++){
            if(interval.end <= intervals[i].start) {
                count++;
                interval = intervals[i];
            }
        }

        return count == n;
    }
};
