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
    void maxdiff(TreeNode* root, int curr_min, int curr_max, int &v){

        if(!root) return;

        curr_min = min(curr_min, root -> val);
        curr_max = max(curr_max, root -> val);

        v = max(v, max(abs(root -> val - curr_min), abs(root -> val - curr_max)));

        maxdiff(root -> left, curr_min, curr_max, v);

        maxdiff(root -> right, curr_min, curr_max, v);
    }
    int maxAncestorDiff(TreeNode* root) {

        int v = 0;

        maxdiff(root, INT_MAX, INT_MIN, v);

        return v;
    }
};