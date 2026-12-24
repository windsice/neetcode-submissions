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
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto&b){ return a.start < b.start;});
        std::priority_queue<int, std::vector<int>, std::greater<int>> min_pq;
        int maxRoomSize = 0;
        for(int i = 0; i < intervals.size(); ++i){
            if(min_pq.empty() || min_pq.top() > intervals[i].start){
                min_pq.push(intervals[i].end);
                maxRoomSize = max(maxRoomSize, (int)min_pq.size());
            } else {
                min_pq.pop();
                min_pq.push(intervals[i].end);
            }
        }
        return maxRoomSize;
    }
};
