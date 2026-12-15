class Solution {
public:
    int minCapability(vector<int>& nums, int k) {

        int n = nums.size();
        
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());

        int res = high;

        while(low <= high){

            int mid = low + (high - low) / 2;

            int count = 0;

            for(int i = 0; i < n; ){
                
                if(nums[i] <= mid){

                    count++;
                    i += 2;
                } else {
                    i++;
                }

            }

            if(count >= k) {
                res = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return res;
    }
};