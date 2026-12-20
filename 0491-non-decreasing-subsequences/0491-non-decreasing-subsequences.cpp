class Solution {
public:
    void solve(int start, vector<int> &curr, vector<vector<int>> &ans, vector<int> &nums) {

        if(curr.size() >= 2){
            ans.push_back(curr);
        }

        unordered_set<int> used;

        for(int i = start; i < nums.size(); i++) {

            if(!curr.empty() && curr.back() > nums[i]) continue;

            if(used.count(nums[i]) > 0) continue;

            used.insert(nums[i]);

            curr.push_back(nums[i]);

            solve(i + 1, curr, ans, nums);

            curr.pop_back();
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        
        vector<int> curr;
        vector<vector<int>> ans;

        solve(0, curr, ans, nums);

        return ans;
    }
};