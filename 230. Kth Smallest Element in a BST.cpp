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
    void gatherAllValues(TreeNode* root, int &k, int &ans) {
        if(!root or k<=0) {
            return;
        }

        gatherAllValues(root->left, k, ans);
        k--;

        if(k==0) {
            ans = root->val;
            return;
        }

        gatherAllValues(root->right, k, ans);
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        gatherAllValues(root, k, ans);
        return ans;
    }
};
