class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {

        long long total_candies = accumulate(candies.begin(), candies.end(), 0LL);

        if(k > total_candies) return 0;
        
        long long low = 1;
        long long high = *max_element(candies.begin(), candies.end());

        int res = 0;

        while(low <= high){

            long long mid = low + (high - low) / 2;

            long long children_served = 0;

            for(int pile : candies){

                children_served += pile / mid;

                if(children_served >= k) break;
            }

            if(children_served >= k){
                res = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }

        }

        return res;

    }
};