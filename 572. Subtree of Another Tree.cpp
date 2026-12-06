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
private:
    bool validateStructure(TreeNode* node1, TreeNode* node2) {
        if(!node1 and !node2) {
            return true;
        } else if(node1 and !node2) {
            return false;
        } else if(!node1 and node2) {
            return false;
        } else if(node1->val!=node2->val) {
            return false;
        }

        return validateStructure(node1->left, node2->left) and validateStructure(node1->right, node2->right);
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root) {
            return false;
        }

        if(validateStructure(root, subRoot)) {
            return true;
        }

        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
