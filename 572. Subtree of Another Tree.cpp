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

// Solution 1

/*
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
*/

// Solution 2

/*
class Solution {
private:
    void serialize(TreeNode* root, string &s) {
        if(!root) {
            s = s + ",#";
            return;
        }

        s = s + ',' + to_string(root->val);
        serialize(root->left, s);
        serialize(root->right, s);
    }

    vector<int>kmp(string &s) {
        int m = s.size();
        vector<int>lps(m, 0);
        int len = 0;
        int i = 1;

        while(i<m) {
            if(s[i]==s[len]) {
                ++len;
                lps[i] = len;
                ++i;
            } else if(len==0) {
                lps[i] = 0;
                ++i;
            } else {
                len = lps[len - 1];
            }
        }

        return lps;
    }

    bool subTreeExists(string &text, string &pattern) {
        vector<int>lps = kmp(pattern);
        int n = text.size();
        int m = pattern.size();
        int i = 0;
        int j = 0;

        while(i<n) {
            if(text[i]==pattern[j]) {
                ++i;
                ++j;

                if(j==m) {
                    return true;
                }
            } else if(j>0) {
                j = lps[j - 1];
            } else {
                ++i;
            }
        }

        return false;
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!subRoot) {
            return true;
        } else if(!root) {
            return false;
        }

        string text, pattern;
        serialize(root, text);
        serialize(subRoot, pattern);

        return subTreeExists(text, pattern);
    } 
};
*/
