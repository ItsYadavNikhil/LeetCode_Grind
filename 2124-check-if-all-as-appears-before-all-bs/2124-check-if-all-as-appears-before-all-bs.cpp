class Solution {
public:
    bool checkString(string s) {
        bool flag = false;
        for(char x : s) {
            if(x == 'b') flag = true;
            if(flag && x == 'a') return false;
        }
        return true;
    }
};