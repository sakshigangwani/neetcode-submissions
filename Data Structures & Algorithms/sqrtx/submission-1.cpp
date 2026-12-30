class Solution {
public:
    int mySqrt(int x) {
        long long start = 0;
        long long end = x;
        long long ans = -1;
        while(start <= end){
            long long mid = start + (end - start)/2;
            long long res = mid * mid;
            if(res == x){
                return mid;
            }else if(res < x){
                ans = mid;
                start = mid + 1;
            }else{
                end = mid - 1;
            }
        }
        return ans;
    }
};