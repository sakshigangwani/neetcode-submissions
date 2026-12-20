class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int start = 0;
        int end = n - 1;
        int maxArea = 0;

        while(start < end){
            int width = end - start;
            int h = min(heights[start], heights[end]);
            maxArea = max(maxArea, width * h);

            if(heights[start] < heights[end]){
                start++;
            }else{
                end--;
            }
        }
        return maxArea;
    }
};
