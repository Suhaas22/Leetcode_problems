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
    void inorder(TreeNode* root, vector<int> &nums) {

        if(!root) return;

        inorder(root -> left, nums);
        nums.push_back(root -> val);
        inorder(root -> right, nums);
    }
    vector<vector<int>> closestNodes(TreeNode* root, vector<int>& queries) {
        
        vector<vector<int>> res;
        vector<int> nums;

        inorder(root, nums); // inorder gives the sorted order of the node values

        for(auto num : queries) {

            auto it = lower_bound(nums.begin(), nums.end(), num);

            int floor = -1;
            int ceiling = -1;

            if(it != nums.end()) {
                ceiling = *it;
            } 

            if(it != nums.end() && *it == num) {
                floor = num;
            } else if(it != nums.begin()) {
                floor = *prev(it);
            }

            res.push_back({floor, ceiling});
        }

        return res;
    }
};