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

    unordered_map<int,int> m;
    TreeNode* buildSubTree(vector<int>& preorder, int& index, vector<int>& inorder, int left, int right){
        if(right - left < 0) return nullptr;
        if(left - right == 0) {
            index++;
            return new TreeNode(inorder[left]);
        }
        TreeNode *root = new TreeNode(preorder[index]);
        int currentIndex = m[preorder[index]];
        index++;
        root->left = buildSubTree(preorder, index, inorder, left, currentIndex-1);
        root->right = buildSubTree(preorder, index, inorder,  currentIndex+1, right);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.size() == 0) {
            return nullptr;
        }

        for(int i = 0; i < inorder.size(); ++i){
            m[inorder[i]] = i;
        }
        int index = 0;
        TreeNode* root = buildSubTree(preorder, index, inorder, 0, inorder.size()-1);
        return root;
    }
};
