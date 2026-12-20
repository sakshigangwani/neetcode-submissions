class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int lmax = 0;
        int rmax = 0;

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
