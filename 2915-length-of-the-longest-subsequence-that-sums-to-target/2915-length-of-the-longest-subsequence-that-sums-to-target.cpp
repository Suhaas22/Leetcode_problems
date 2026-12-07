class Solution {
public:
    int solve(int ind, int curr_sum, vector<int> &nums, vector<vector<int>> &dp){

        if(ind < 0){
            return curr_sum == 0 ? 0 : -1;
        }

        if(dp[ind][curr_sum] != -2){
            return dp[ind][curr_sum];
        }

        int leave = solve(ind - 1, curr_sum, nums, dp);

        int take = -1;

        if(curr_sum >= nums[ind]){

            int result = solve(ind - 1, curr_sum - nums[ind], nums, dp);
            take = (result == -1) ? -1 : result + 1;
        }

        return dp[ind][curr_sum] = max(take, leave);

    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        
        int n = nums.size();

        vector<vector<int>> dp(n + 1, vector<int>(target + 1, -2));

        return solve(n - 1, target, nums, dp);
    }
};