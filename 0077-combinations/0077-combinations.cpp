class Solution {
public:
    void solve(int curr_ind, vector<int> &curr, vector<vector<int>> &ans, int k, int n) {

        if(curr.size() == k) {
            ans.push_back(curr);
            return;
        }

        for(int i = curr_ind; i <= n - (k - curr.size()) + 1; i++) {

            curr.push_back(i);

            solve(i + 1, curr, ans, k, n);

            curr.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        
        vector<int> curr;
        vector<vector<int>> ans;

        solve(1, curr, ans, k, n);

        return ans;


    }
};