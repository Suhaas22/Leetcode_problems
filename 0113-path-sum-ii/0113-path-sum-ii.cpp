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
    void checkpathsum(TreeNode* root, vector<int> &curr, int currsum, int targetsum, vector<vector<int>> &res) {

        if(!root) {
            return;
        }

        if(!(root -> left) && !(root -> right)) {

            if(currsum == targetsum) {
                res.push_back(curr);
            }
            return;
        }

        if(root -> left){

            curr.push_back(root -> left -> val);

            checkpathsum(root -> left, curr, currsum + root -> left -> val, targetsum, res);

            curr.pop_back();
        }

        if(root -> right){

            curr.push_back(root -> right -> val);

            checkpathsum(root -> right, curr, currsum + root -> right -> val, targetsum, res);

            curr.pop_back();
        }
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        if(!root) return {};
        
        vector<vector<int>> res;

        vector<int> curr;

        curr.push_back(root -> val);

        int currsum = root -> val;

        checkpathsum(root, curr, currsum, targetSum, res);

        return res;
    }
};