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

    int dfs(TreeNode* root, int &maxWS){
        if(!root) return 0;
        int left = max(dfs(root->left, maxWS), 0);
        int right = max(dfs(root->right, maxWS), 0);
        maxWS = max(maxWS, left + right + root->val);
        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {
        int maxWS = root->val;
        int data = dfs(root, maxWS);
        return max(data, maxWS);
    }
};
