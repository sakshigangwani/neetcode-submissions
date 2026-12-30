class Solution {
public:
    bool isPossible(int mid, vector<int>& piles, int h)
    {
        int sum = 0;
        for(int i = 0; i < piles.size(); i++){
            sum += (piles[i] + mid - 1) / mid;
            if(sum > h){
                return false;
            }
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int start = 1;
        int end = INT_MIN;
        for(int i = 0; i < n; i++){
            if(piles[i] > end){
                end = piles[i];
            }
        }

        int ans = -1;
        while(start <= end){
            int mid = start + (end - start)/2;
            if(isPossible(mid, piles, h)){
                ans = mid;
                end = mid - 1;
            }else{
                start = mid + 1;
            }
        }

        return ans;
    }
};
