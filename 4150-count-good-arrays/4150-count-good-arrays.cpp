class Solution {
public:
    int mod = (int)1e9 + 7;
    vector<vector<int>> dp;
    int find (vector<int>& nums, int i, int n, int prev) {
        if(i == n) return 1;
        if(dp[i][prev] != -1) return dp[i][prev];
        int ans = 0;
        if(i == 0) {
            for(int k = 1; k <= nums[i]; k++) {
                ans = (ans + find(nums,i+1,n,k))%mod;
            }
        } else {
            for(int k = prev-1; k <= prev+1 && k<=nums[i]; k++) {
                if(k == 0) continue;
                ans = (ans + find(nums,i+1,n,k))%mod;
            }
        }
        return dp[i][prev] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        dp.resize(nums.size(), vector<int>(101,-1));
        return find(nums,0,nums.size(),0);
    }
};