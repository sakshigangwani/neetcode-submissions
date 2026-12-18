class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int max1 = INT_MIN;
        int max2 = INT_MIN;
        int max3 = INT_MIN;

        for(auto it : triplets){
            if(it[0] > target[0] || it[1] > target[1] || it[2] > target[2]){
                continue;
            }

            max1 = max(max1, it[0]);
            max2 = max(max2, it[1]);
            max3 = max(max3, it[2]);
        }

    
        return max1 == target[0] &&
               max2 == target[1] &&
               max3 == target[2];
    }
};
