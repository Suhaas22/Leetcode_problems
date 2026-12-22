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
    unordered_set<int> st;

    TreeNode* dfs(TreeNode* root, vector<TreeNode*> &res) {

        if(!root) return nullptr;

        root -> left = dfs(root -> left, res);
        root -> right = dfs(root -> right, res);

        if(st.count(root -> val)) {

            if(root -> left) {
                res.push_back(root -> left);
            }

            if(root -> right) {
                res.push_back(root -> right);
            }

            return nullptr;
        }

        return root;
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {

        for(int x : to_delete) {
            st.insert(x);
        }

        vector<TreeNode*> res;

        root = dfs(root, res);

        if(root) {
            res.push_back(root);
        }

        return res;


    }
};