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
        sort(intervals.begin(),intervals.end(),[](Interval &a , Interval &b){
            return a.start < b.start;
        });
        int prevv = intervals[0].end;
        int n = intervals.size();

        for(int i = 1 ; i < n ; i++){
            if(prevv > intervals[i].start) return false;
            else{
                prevv = intervals[i].end;
            }
        }

        return true;
    }
};
