class Solution {
public:
    int rob(vector<int>& nums) {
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
};
