class Solution {
public:
    int solve(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        dp[0] = nums[0];
        for(int i = 1; i < n; i++){
            int notPick = 0 + dp[i-1];
            int pick = nums[i];
            if(i > 1){
                pick += dp[i-2];
            }
            dp[i] = max(pick, notPick);
        }
        return dp[n-1];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return nums[0];
        }
        vector<int> nums1;
        for(int i = 0; i <= n-2; i++){
            nums1.push_back(nums[i]);
        }

        vector<int> nums2;
        for(int i = 1; i < n; i++){
            nums2.push_back(nums[i]);
        }

        return max(solve(nums1), solve(nums2));
    }
};
