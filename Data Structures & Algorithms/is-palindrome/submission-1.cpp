class Solution {
public:
    void islower(char &ch){
        if(ch >= 'a' && ch <= 'z') return ;

        ch = char((int)ch + 32);
    }
    bool alphanum(char ch){
        if((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')){
            return true;
        }

        return false;
    }
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;

        while(i < j){
            while(i < j && !alphanum(s[i])) i++;
            while(i < j && !alphanum(s[j])) j--;

            if(isalpha(s[i])) islower(s[i]);
            if(isalpha(s[j])) islower(s[j]);
            
            if(s[i] != s[j]) return false;
            else{
                i++;
                j--;
            }
        }

        return true;
    }
};
