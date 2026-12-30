class Solution {
public:
    bool isPossible(int mid, vector<int>& weights, int days)
    {
        int count = 1;
        int sum = 0;
        for(int i = 0; i < weights.size(); i++){
            sum += weights[i];
            if(sum > mid){
                count++;
                if(count > days){
                    return false;
                }
                sum = weights[i];
            }
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int start = INT_MIN;
        int end = 0;
        for(int i = 0; i < n; i++){
            if(start < weights[i]){
                start = weights[i];
            }
            end += weights[i];
        }

        int ans = -1;

        while(start <= end){
            int mid = start + (end - start)/2;
            if(isPossible(mid, weights, days)){
                ans = mid;
                end = mid - 1;
            }else{
                start = mid + 1;
            }
        }

        return ans;
    }
};