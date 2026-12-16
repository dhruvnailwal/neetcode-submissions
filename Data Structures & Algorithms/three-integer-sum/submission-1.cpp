class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        int n = nums.size();

        for (int i = 0; i < n; i++) {

            if(i > 0 && nums[i] == nums[i-1]) continue;

            int low = i + 1;
            int high = n - 1;

            while (low < high) {


                if (nums[i] + nums[low] + nums[high] == 0) {

                    ans.push_back({nums[i], nums[low], nums[high]});
                    
                    low++;
                    high--;

                    while (low < high && nums[low] == nums[low - 1]) low++;
                } 

                else if (nums[i] + nums[low] + nums[high] > 0) {
                    high--;
                } 
                
                else {
                    low++;
                }
            }
        }

        return ans;
    }
};
