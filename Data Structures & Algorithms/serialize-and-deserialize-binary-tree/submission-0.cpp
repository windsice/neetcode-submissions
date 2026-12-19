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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string res;
        if(!root) return "N ";
        res += to_string(root->val) + " ";
        res += serialize(root->left);
        res += serialize(root->right);
        return res;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> result;
        stringstream ss(data);
        string token;
        while (ss >> token) {
            result.push_back(token);
        }
        int index = 0;
        return buildTree(result, index);
    }

    TreeNode* buildTree(vector<string>& data, int& index){
        if(data.size() == 0) return nullptr;
        if(data[index] == "N"){ 
            index++;
            return nullptr;
        }
        int value = stoi(data[index++]);
        TreeNode* node = new TreeNode(value);
        node->left = buildTree(data, index);
        node->right = buildTree(data, index);
        return node;
    }
};
