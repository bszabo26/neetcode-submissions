class Solution {
public:
    bool isPalindrome(string s) {
        for (char& c : s) {
        c = tolower(static_cast<unsigned char>(c));
        }
        s = regex_replace(s, regex("[^a-z0-9]"), "");
        string s_inv;
        for (int i = (s.length() - 1); i >= 0; i--) {
            s_inv.push_back(s[i]);
        }
        if(s == s_inv){
            return true;
        }else{
            return false;
        }

    }
};
