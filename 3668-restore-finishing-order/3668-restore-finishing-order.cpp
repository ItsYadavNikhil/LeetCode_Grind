class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        map<int,int> mp;
        vector<int> ans;
        for(int x : friends) {
            mp[x]++;
        }
        for(int x : order) {
            if(mp.contains(x)) {
                ans.push_back(x);
            }
        }
        return ans;

    }
};