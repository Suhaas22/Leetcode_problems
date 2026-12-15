class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        
        int minel = *min_element(time.begin(), time.end());

        long long low = 1;
        long long high = 1LL * minel * totalTrips;

        long long res = LLONG_MAX;

        while(low <= high){

            long long mid = low + (high - low) / 2;

            long long count = 0;

            for(int t : time){
                count += mid / t;
            }

            if(count >= totalTrips) {
                high = mid - 1;
                res = mid;
            } else {
                low = mid + 1;
            }
        }

        return res;
    }
};