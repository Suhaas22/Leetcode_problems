class Solution {
public:
    int mySqrt(int x) {
        
        if(x < 2) return x;

        long long low = 0LL;
        long long high = 1LL * x / 2;

        long long ans = 0LL;

        while(low <= high){

            long long mid = low + (high - low) / 2;

            if(mid * mid <= x) {
                ans = mid;
                low = mid + 1;
            }

            else{
                high = mid - 1;
            }
        }

        return (int)ans;
    }
};