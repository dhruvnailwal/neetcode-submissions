class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int count0 = 0;
        int product = 1;
        int n = nums.size();
        vector<int> ans;

        for (auto i : nums) {
            if (i == 0) {
                count0++;
            } else {
                product *= i;
            }
        }

        if (count0 > 1) {
            for (int i = 0; i < n; i++) ans.push_back(0);
            return ans;
        }

        else if (count0 == 1) {
            for (int i = 0; i < n; i++) {
                if (nums[i] != 0){
                    ans.push_back(0);
                }
                else{
                    ans.push_back(product);
                }
            }

            return ans;
        }

        for(auto i : nums){
            ans.push_back(product/i);
        }

        return ans;
    }
};
