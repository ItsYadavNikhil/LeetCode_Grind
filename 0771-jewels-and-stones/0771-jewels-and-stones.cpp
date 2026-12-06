class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> mp(jewels.begin(),jewels.end());
        int count = 0;
        for(const char& ch: stones) {
            if(mp.contains(ch)) count++;
        }
        return count;
    }
};