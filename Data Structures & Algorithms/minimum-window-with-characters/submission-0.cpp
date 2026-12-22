class Solution {
   public:
    string minWindow(string s, string t) {
        int n = s.size();
        int start_index = 0;
        int mini = INT_MAX;
        int c = 0;

        map<char, int> mp;

        for (auto i : t) {
            mp[i]++;
        }

        int i = 0, j = 0;

        while (j < n) {
            if (mp[s[j]] > 0) {
                c++;
            }
            
            mp[s[j]]--;

            while (i <= j && c == t.size()) {
                if (j - i + 1 < mini) {
                    mini = j - i + 1;
                    start_index = i;
                }

                if (mp.count(s[i])) {
                    mp[s[i]]++;

                    if (mp[s[i]] > 0) {
                        c--;
                    }
                }

                i++;
            }

            j++;
        }

        return mini == INT_MAX ? "" : s.substr(start_index, mini);
    }
};
