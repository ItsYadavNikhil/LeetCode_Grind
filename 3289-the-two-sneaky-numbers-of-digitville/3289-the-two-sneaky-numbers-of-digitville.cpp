class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_set<int> mp;
        vector<int> ans;
        for(int n : nums) {
            if(mp.contains(n)) ans.push_back(n);
            else mp.insert(n);
        }
        return ans;
    }
};