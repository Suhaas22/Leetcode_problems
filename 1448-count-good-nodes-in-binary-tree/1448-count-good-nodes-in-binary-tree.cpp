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
    void checkgoodnodes(TreeNode* root, int &curr_max, int &res) {

        if(!root) return;

        if(root -> val >= curr_max) {
            res++;
        }

        int prev_max = curr_max;

        curr_max = max(curr_max, root -> val);

        checkgoodnodes(root -> left, curr_max, res);

        checkgoodnodes(root -> right, curr_max, res);

        curr_max = prev_max;

    }
    int goodNodes(TreeNode* root) {

        int res = 0;

        int curr_max = INT_MIN;
        
        checkgoodnodes(root, curr_max, res);

        return res;
    }
};