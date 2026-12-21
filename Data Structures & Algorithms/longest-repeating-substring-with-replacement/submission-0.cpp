class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = 0;
        int maxi = 0;

        map<char,int> mp;

        int n = s.size();
        int i = 0 , j = 0;

        while(j < n){
            mp[s[j]]++;
            maxi = max(maxi,mp[s[j]]);

            if(j - i + 1 - maxi <= k){
                ans = max(ans,j - i + 1);
            }

            while(j - i + 1 - maxi > k){
                mp[s[i]]--;
                maxi = 0;

                for(auto it : mp) maxi = max(maxi,it.second);
                i++;
            }

            j++;
        }

        return ans;
    }
};
