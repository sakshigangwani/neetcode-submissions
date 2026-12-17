class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int maxJump = 0;
        for(int i = 0; i < n; i++){
            if(i > maxJump){
                return false;
            }
            int jump = i + nums[i];
            if(jump > maxJump){
                maxJump = jump;
            }
        }
        return true;
    }
};
