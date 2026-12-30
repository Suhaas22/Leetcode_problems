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
    void traverse(TreeNode* root, int start, TreeNode* &start_node, unordered_map<TreeNode*, TreeNode*> &parent) {

        if(!root) return;

        if(root -> val == start) {
            start_node = root;
        }

        if(root -> left){

            parent[root -> left] = root;
            traverse(root -> left, start, start_node, parent);
        }

        if(root -> right) {

            parent[root -> right] = root;
            traverse(root -> right, start, start_node, parent);
        }
    }
    int amountOfTime(TreeNode* root, int start) {
        
        unordered_map<TreeNode*, TreeNode*> parent;

        TreeNode* start_node = nullptr;

        traverse(root, start, start_node, parent);

        unordered_set<TreeNode*> visited;

        queue<TreeNode*> q;
        int minutes = 0;

        q.push(start_node);
        visited.insert(start_node);

        while(!q.empty()) {

            minutes++;

            int size = q.size();

            for(int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                if(node -> left && !visited.count(node -> left)) {

                    q.push(node -> left);
                    visited.insert(node -> left);
                }

                if(node -> right && !visited.count(node -> right)) {

                    q.push(node -> right);
                    visited.insert(node -> right);
                }

                if(parent.count(node) && !visited.count(parent[node])){

                    q.push(parent[node]);
                    visited.insert(parent[node]);
                }
            }

        }

        return minutes - 1;

    }
};