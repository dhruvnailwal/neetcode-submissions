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
        vector<int> start , endd;
        int n = intervals.size();

        for(auto i : intervals){
            start.push_back(i.start);
            endd.push_back(i.end);
        }

        sort(start.begin(),start.end());
        sort(endd.begin(),endd.end());

        int s = 0 , e = 0;
        int count = 0 , ans = 0;

        while(s < n){
            if(start[s] < endd[e]){
                count++;
                s++;
            }
            else{
                count--;
                e++;
            }
            ans = max(ans,count);
        }

        return ans;
    }
};
