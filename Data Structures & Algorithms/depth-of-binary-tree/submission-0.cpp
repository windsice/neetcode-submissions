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
    void traverse(TreeNode* root, int& maxLevel, int currentLevel){
        if(root == nullptr) return;
        maxLevel = max(maxLevel, currentLevel);
        traverse(root->left, maxLevel, currentLevel + 1);
        traverse(root->right, maxLevel, currentLevel + 1);
    }

    int maxDepth(TreeNode* root) {
        if(root == nullptr) {return 0;}
        int max = 0;
        traverse(root, max, 1);
        return max;
    }
};
