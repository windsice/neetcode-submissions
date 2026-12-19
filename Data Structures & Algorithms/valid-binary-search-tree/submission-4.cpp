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

    bool valid(TreeNode* root, int lower, int upper){
        if(root == nullptr) return true;
        if(root->val >= upper) return false;
        if(root->val <= lower) return false;
        return valid(root->left, lower, root->val) && valid(root->right, root->val, upper);
    }

    bool isValidBST(TreeNode* root) {
        if(root == nullptr) return true;
        return valid(root, -INT_MAX, INT_MAX);
    }
};
