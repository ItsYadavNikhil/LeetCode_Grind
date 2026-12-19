class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int sp = 0;
        for(string word : words) {
            if(sp == s.size()) break;
            for(const char c : word) {
                if(c != s[sp]) return false;
                sp++;
            }
        }
        if(sp != s.size()) return false;
        return true;
    }
};