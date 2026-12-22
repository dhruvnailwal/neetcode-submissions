class Solution {
public:
    int findMin(vector<int> &nums) {
        int mini = nums[0];
        int n = nums.size();

        int s = 0 , e = n - 1;

        while(s <= e){
            if(nums[s] < nums[e]){
                mini = min(mini,nums[s]);
                break;
            }

            int mid = (s+e)/2;
            mini = min(mini,nums[mid]);

            if(nums[s] <= nums[mid]){
                s = mid + 1;
            }

            else{
                e = mid - 1;
            }
        }

        return mini;
    }
};
