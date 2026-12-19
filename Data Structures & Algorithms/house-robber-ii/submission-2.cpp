class Solution {
public:
    int rob1(vector<int>& nums) {
        int n = nums.size();
        int prev2 = 0;
        int prev = nums[0];

        for(int i = 1; i < n; i++){
            int notPick = 0 + prev;
            int pick = nums[i];
            if(i > 1){
                pick += prev2;
            }
            int curr = max(notPick, pick);
            prev2 = prev;
            prev = curr;
        }
        return prev;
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

        return max(rob1(nums1), rob1(nums2));
    }
};
