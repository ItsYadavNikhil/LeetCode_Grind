class Solution {
public:
    bool checkString(const string& s) {
        bool seenB = false;
        for (char x : s) {
            if (x == 'b') {
                seenB = true;
            } else if (seenB) {
                return false;
            }
        }
        return true;
    }
};