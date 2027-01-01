class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;

        for(int i = 0 ; i <= n ; i++){
            int a = i;
            int count = 0;
            while(a){
                if(a & 1) count++;
                a >>= 1;
            }
            ans.push_back(count);
        }

        return ans;
    }
};
