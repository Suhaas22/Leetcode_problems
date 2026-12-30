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
    void traverse(TreeNode* root, int start, int dest, TreeNode* &startnode, TreeNode* &destnode, unordered_map<TreeNode*, TreeNode*> &parent) {

        if(!root) return;

        if(root -> val == start) {
            startnode = root;
        }

        if(root -> val == dest) {
            destnode = root;
        }

        if(root -> left){

            parent[root -> left] = root;
            traverse(root -> left, start, dest, startnode, destnode, parent);
        }

        if(root -> right) {

            parent[root -> right] = root;
            traverse(root -> right, start, dest, startnode, destnode, parent);
        }
    }

    bool finddirections(TreeNode* root, TreeNode* destnode, string &curr,unordered_map<TreeNode*, TreeNode*> &parent, unordered_set<TreeNode*> &visited) {

        if(root == destnode) {
            return true;
        }

        visited.insert(root);

        if(root -> left && !visited.count(root -> left)) {
            curr += "L";

            if(finddirections(root -> left, destnode, curr, parent, visited)) {
                return true;
            }
             
            curr.pop_back();
        }

        if(root -> right && !visited.count(root -> right)){
            curr += "R";

            if(finddirections(root -> right, destnode, curr, parent, visited)) {
                return true;
            }
            curr.pop_back();
        }

        if(parent.count(root) && !visited.count(parent[root])) {
            curr += "U";

            if(finddirections(parent[root], destnode, curr, parent, visited)) {
                return true;
            }

            curr.pop_back();
        }

        return false;
    }


    string getDirections(TreeNode* root, int startValue, int destValue) {
        
        unordered_map<TreeNode*, TreeNode*> parent;

        TreeNode* startnode = nullptr;
        TreeNode* destnode = nullptr;

        traverse(root, startValue, destValue, startnode, destnode, parent);

        unordered_set<TreeNode*> visited;

        visited.insert(startnode);

        string curr = "";

        finddirections(startnode, destnode, curr, parent, visited);

        return curr;
    }
};