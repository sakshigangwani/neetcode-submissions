class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int jumps = 0;
        int currEnd = 0;
        int maxJump = 0;
        for(int i = 0; i < n-1; i++){
            if(nums[i] + i > maxJump){
                maxJump = nums[i] + i;
            }

            if(i == currEnd){
                jumps++;
                currEnd = maxJump;

                if (currEnd >= n - 1) {
                    return jumps;
                }
            }
        }
        return jumps;
    }
};
