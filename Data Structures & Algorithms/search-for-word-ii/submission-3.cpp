class Node {
public:
    Node* next[26] = {};
    string word = "";
};

class Solution {
public:

    void dfs(vector<vector<char>>& board,int i, int j,
         Node* node,
         vector<string>& res){
            if(i < 0 || j < 0 || i >= board.size() || j >= board[0].size()) return;

            char c = board[i][j];
            if(c == '#' || !node->next[c-'a']){
                return;
            }

            node = node->next[c - 'a'];
            string s = node->word;

            if(!s.empty()) {
                res.push_back(s);
                node->word.clear();
            }

            board[i][j] = '#';
            dfs(board, i+1, j, node, res);
            dfs(board, i-1, j, node, res);
            dfs(board, i, j+1, node, res);
            dfs(board, i, j-1, node, res);
            board[i][j] = c;
         }

    void insert(const string& word, Node* root){
        Node* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!curr->next[idx]) {
                curr->next[idx] = new Node();
            }
            curr = curr->next[idx];
        }
        curr->word = word;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        vector<string> res;
        Node* root = new Node();
        for(auto &s : words){
            insert(s, root);
        }
        for(int i = 0; i < board.size();++i){
            for(int j = 0; j < board[0].size(); ++j){
                dfs(board, i,j,root,res);
            }
        }
        return res;
    }
};
