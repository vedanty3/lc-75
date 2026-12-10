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

// Solution 3

class Solution {
private:
    const pair<long long, long long> NULL_HASH = {3, 7};

    const long long MOD1 = 1000000007LL;
    const long long MOD2 = 1000000009LL;

    const long long BASE1 = 1000003LL;
    const long long BASE2 = 1000033LL;

    pair<long long, long long> target_hash;

    bool found = false;

    pair<long long, long long> generateSubtreeHash(TreeNode* node, bool check_match) {
        if (!node) {
            return NULL_HASH;
        } else if(found) {
            return {0, 0};
        }

        pair<long long, long long> left_subtree_hash = generateSubtreeHash(node->left, check_match);
        pair<long long, long long> right_subtree_hash = generateSubtreeHash(node->right, check_match);

        long long val1 = ((long long)node->val % MOD1 + MOD1) % MOD1;
        long long val2 = ((long long)node->val % MOD2 + MOD2) % MOD2;

        long long h1 = (left_subtree_hash.first * BASE1 + right_subtree_hash.first) % MOD1;
        h1 = (h1 * BASE1 + val1) % MOD1;

        long long h2 = (left_subtree_hash.second * BASE2 + right_subtree_hash.second) % MOD2;
        h2 = (h2 * BASE2 + val2) % MOD2;

        pair<long long, long long> curr_hash = {h1, h2};

        if (check_match && curr_hash == target_hash) {
            found = true;
            return {0, 0};
        }

        return curr_hash;
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) return true;
        if (!root) return false;

        found = false;
        target_hash = generateSubtreeHash(subRoot, false);

        generateSubtreeHash(root, true);

        return found;
    }
};
