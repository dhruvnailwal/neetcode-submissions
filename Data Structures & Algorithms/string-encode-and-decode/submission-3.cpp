class Solution {
public:

    string encode(vector<string>& strs) {
        string s;

        for(auto i : strs){
            s.append(to_string(i.size()));
            s.push_back('#');
            s.append(i);
        }

        return s;

    }

    vector<string> decode(string s) {
        vector<string> ans;
        
        int i = 0;

        while(i < s.size()){

            int j = i;
            while(s[j] != '#') j++;
            int n = stoi(s.substr(i,j-i));

            i = j+1;
            j = i+n;

            ans.push_back(s.substr(i,n));
            i = j;
        }


        return ans;
    }
};
