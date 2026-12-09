class Solution {
public:
    int solve(int curr_row, int accum_sum, vector<vector<int>> &dp, vector<vector<int>> &mat, int target){

        if(curr_row == mat.size()){
            return abs(accum_sum - target);
        }

        if(dp[curr_row][accum_sum] != -1){
            return dp[curr_row][accum_sum];
        }

        int ans = INT_MAX;

        for(int j = 0; j < mat[0].size(); j++){
            ans = min(ans, solve(curr_row + 1, accum_sum + mat[curr_row][j], dp, mat, target));
        }

        return dp[curr_row][accum_sum] = ans;
    }
    
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        
        int m = mat.size();
        int n = mat[0].size();

        int max_sum = 0;

        for(auto &row : mat){
            max_sum += *max_element(row.begin(), row.end());
        }

        vector<vector<int>> dp(m, vector<int>(max_sum + 1, -1));
        // dp[i][s] represents the minimum possible difference from row 'i' given that the sum accumulated so far is 's'

        return solve(0, 0, dp, mat, target);

    }
};