class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());

        vector<vector<int>> ans;

        int n = intervals.size();

        ans.push_back(intervals[0]);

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
