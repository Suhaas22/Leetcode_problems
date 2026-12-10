class Solution {
public:
    int jump(vector<int>& nums) {
        
        int jumps = 0;
        int curr_range = 0;
        int max_range = 0;

        int n = nums.size();

        for(int i = 0; i < n - 1; i++){

            max_range = max(max_range, i + nums[i]);

            if(curr_range == i){

                jumps++;

                curr_range = max_range;
            }
        }

        return jumps;
    }
};