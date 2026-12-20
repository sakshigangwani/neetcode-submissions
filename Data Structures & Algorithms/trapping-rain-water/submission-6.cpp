class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int lmax = INT_MIN;
        int rmax = INT_MIN;
        int left = 0;
        int right = n - 1;

        int sum = 0;

        while(left < right){
            lmax = max(lmax, height[left]);
            rmax = max(rmax, height[right]);

            if(lmax < rmax){
                sum += lmax - height[left];
                left++;
            }else{
                sum += rmax - height[right];
                right--;
            }
        }

        return sum;
    }
};
