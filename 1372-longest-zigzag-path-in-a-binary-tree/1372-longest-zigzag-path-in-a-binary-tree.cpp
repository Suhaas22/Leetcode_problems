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
    void dfs(TreeNode* root, int leftlen, int rightlen, int &ans) {

        if(!root) return;

        ans = max({ans, leftlen, rightlen});

        dfs(root -> left, rightlen + 1, 0, ans);

        dfs(root -> right, 0, leftlen + 1, ans);
    }
    int longestZigZag(TreeNode* root) {
        
        int ans = 0;

        dfs(root, 0, 0, ans);

        return ans;

    }
};