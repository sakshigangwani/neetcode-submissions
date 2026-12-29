class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea = 0;
        int start = 0;
        int end = n - 1;

        while(start <= end){
            int height = min(heights[start], heights[end]);
            int width = end - start;
            maxArea = max(maxArea, height * width);

            if(heights[start] < heights[end]){
                start++;
            }else{
                end--;
            }
        }

        return maxArea;
    }
};
