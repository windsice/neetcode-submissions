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
    bool canAttendMeetings(vector<Interval>& intervals) {
        const int n = intervals.size();
        if(n == 0 || n == 1) return true;
        sort(intervals.begin(), intervals.end(), 
            [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });

        for(int i = 0; i + 1< n; ++i){
            if(intervals[i+1].start < intervals[i].end){
                return false;
            }
        }
        return true;
    }
};
