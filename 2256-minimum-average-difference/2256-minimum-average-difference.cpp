class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        
        long long total_sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long accum_sum = 0;

        long long mindiff = LLONG_MAX;
        int res = 0;

        for(int i = 0; i < n; i++){

            accum_sum += nums[i];

            long long avg_until = accum_sum / (i + 1);
            
            long long avg_rem = (i == n - 1) ? 0 : abs(total_sum - accum_sum) / (n - i - 1);

            long long diff = abs(avg_until - avg_rem);

            if(diff < mindiff){
                mindiff = diff;
                res = i;
            }
        }

        return res;
    }
};