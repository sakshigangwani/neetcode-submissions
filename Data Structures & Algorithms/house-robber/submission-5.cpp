class Solution {
public:
    int solve(int ind, vector<int>& dp, vector<int>& nums)
    {
        if(ind == 0){
            return nums[0];
        }

        if(dp[ind] != -1) return dp[ind];

        int notPick = solve(ind - 1, dp, nums);
        int pick = nums[ind];
        if(ind > 1){
            pick += solve(ind - 2, dp, nums);
        }

        return dp[ind] = max(pick, notPick);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,-1);
        return solve(n-1, dp, nums);
    }
};
