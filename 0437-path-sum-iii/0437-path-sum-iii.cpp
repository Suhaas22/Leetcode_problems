/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root, int target, unordered_map<long long, int> &prefix_sum, long long &prefix, int &freq) {

        if(!root) return;

        prefix += root -> val;

        if(prefix_sum.count(prefix - target)){
            freq += prefix_sum[prefix - target];
        }

        prefix_sum[prefix]++;

        solve(root -> left, target, prefix_sum, prefix, freq);

        solve(root -> right, target, prefix_sum, prefix, freq);

        prefix_sum[prefix]--;

        if(prefix_sum[prefix] == 0) {
            prefix_sum.erase(prefix);
        }

        prefix -= root -> val;

    }
    int pathSum(TreeNode* root, int targetSum) {

        unordered_map<long long, int> prefix_sum;

        prefix_sum[0] = 1;

        long long prefix = 0;

        int freq = 0;

        solve(root, targetSum, prefix_sum, prefix, freq);

        return freq;

    }
};