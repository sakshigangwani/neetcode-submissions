class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int start = 0;
        int end = n - 1;
        int maxi = 0;
        while(start <= end){
            int height = min(heights[start], heights[end]);
            int width = end - start;
            int area = height * width;
            maxi = max(maxi, area);

            if(heights[start] < heights[end]){
                start++;
            }else{
                end--;
            }
        }
        return maxi;
    }
};
