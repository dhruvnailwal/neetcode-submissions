class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mp;

        for(auto i : nums){
            mp[i]++;
        }

        int ans = 0;

        for(auto i : nums){
            if(!mp.count(i-1)){
                int count = 1;
                while(mp.find(i+1) != mp.end()){
                    i++;
                    count++;
                }
                ans = max(ans,count);
            }
        }

        return ans;
    }
};
