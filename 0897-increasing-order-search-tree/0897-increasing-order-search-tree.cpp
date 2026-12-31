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
    void inorder(TreeNode* root, TreeNode* &head, TreeNode* &tail) {

        if(!root) return;

        inorder(root -> left, head, tail);

        TreeNode* node = new TreeNode(root -> val);

        if(!head){
            head = node;
        } else {
            tail -> right = node;
        }

        tail = node;

        inorder(root -> right, head, tail);
    }
    TreeNode* increasingBST(TreeNode* root) {
        
        TreeNode* head = nullptr;
        TreeNode* tail = nullptr;

        inorder(root, head, tail);

        return head;
    }
};