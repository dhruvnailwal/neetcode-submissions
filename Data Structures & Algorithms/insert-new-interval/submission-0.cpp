class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;

        //Just Insert first
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end());
        
        ans.push_back(intervals[0]);
        int n = intervals.size();

        for(int i = 1 ; i < n ; i++){
            if(ans.back()[1] >= intervals[i][0]){
                int st = ans.back()[0];
                int et = ans.back()[1];
                ans.pop_back();
                ans.push_back({st,max(et,intervals[i][1])});
            }
            else{
                ans.push_back(intervals[i]);
            }
        }

        return ans;
    }
};
