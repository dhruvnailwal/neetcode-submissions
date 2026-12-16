class Solution {
public:
    int maxArea(vector<int>& arr) {
        int n = arr.size();
        int i = 0;
        int j = n-1;
        int ans = -1;

        while(i < j){
            ans = max(min(arr[i],arr[j]) * (j - i),ans);
            if(arr[i] <= arr[j]) i++;
            else j--;
        }

        return ans;

    }
};
