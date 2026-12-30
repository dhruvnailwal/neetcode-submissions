class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(),intervals.end());

        int ans = 0;
        int prevv = intervals[0][1];

        for(int i = 1 ; i < n ; i++){
            if(prevv > intervals[i][0]){
                ans++;
                prevv = min(prevv,intervals[i][1]);
            }
            else{
                prevv = intervals[i][1];
            }
        }

        return ans;

    }
};
