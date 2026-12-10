class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        int n = nums.size();

        unordered_map<int, int> mpp;

        for (int i = 0; i < n; i++) {

            mpp[nums[i]] = i;
        }

        for(auto &op: operations){

            int curr_num = op[0];
            int new_num = op[1];

            int idx = mpp[curr_num];

            nums[idx] = new_num;

            mpp.erase(curr_num);
            mpp[new_num] = idx;
        }

        return nums;
    }
};