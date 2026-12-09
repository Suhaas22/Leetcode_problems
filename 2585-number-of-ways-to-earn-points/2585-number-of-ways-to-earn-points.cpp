class Solution {
public:
    int MOD = 1e9 + 7;

    int solve(int curr_ques, int accum_marks, vector<vector<int>> &dp, vector<vector<int>> &types, int target) {

        if(curr_ques == types.size()){
            return accum_marks == target;
        }

        if(dp[curr_ques][accum_marks] != -1){
            return dp[curr_ques][accum_marks];
        }

        int questions = types[curr_ques][0];
        int marks = types[curr_ques][1];

        long long ways = 0;

        for(int i = 0; i <= questions; i++){

            if(accum_marks + i * marks > target) break;

            ways = (ways + solve(curr_ques + 1, accum_marks + i * marks, dp, types, target)) % MOD;
        }

        return dp[curr_ques][accum_marks] = ways;
    }
    int waysToReachTarget(int target, vector<vector<int>>& types) {
        
        int m = types.size();

        long long max_sum = 0LL;

        for(auto &row : types){

            max_sum += 1LL * row[0] * row[1];
        }

        vector<vector<int>> dp(m, vector<int>(max_sum + 1, -1));
        // dp[i][s] = Number of ways to reach target points, starting from question type i, given s marks already accumulated

        return solve(0, 0, dp, types, target);
    }
};