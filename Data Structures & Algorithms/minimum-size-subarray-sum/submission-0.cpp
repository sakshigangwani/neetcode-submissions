class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int minimum = INT_MAX;
        int left = 0;
        int right = 0;
        int sum = 0;

        while(right < n){
            sum += nums[right];
            while(sum >= target){
                int length = right - left + 1;
                minimum = min(minimum, length);
                sum -= nums[left];
                left++;
            }
            right++;
        }

        if(minimum == INT_MAX){
            return 0;
        }

        return minimum;
    }
};