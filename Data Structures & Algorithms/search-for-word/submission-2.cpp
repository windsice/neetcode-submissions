class Solution {
public:

    void bt(vector<vector<char>>& board, string word, int i, int j, int k, bool &found) 
    {
        cout << "v" << endl;
        if(k == word.size()){
            found = true;
            return;
        }
        if(i >= board.size() || board.size() < 1 || j >= board[0].size() || i < 0 || j < 0 || board[i][j] != word[k]){
            return;
        }

        char temp = board[i][j];
        board[i][j] = '#';

        bt(board, word, i+1, j, k+1, found);
        bt(board, word, i, j+1,k+1, found);
        bt(board, word, i-1, j, k+1, found);
        bt(board, word, i, j-1, k+1, found);
        board[i][j] = temp;
    }

    bool exist(vector<vector<char>>& board, string word) {
        bool found = false;
        int i = board.size();
        int j = board[0].size();
        for(int i = 0; i < board.size(); ++i){
            for(int j = 0; j < board[0].size(); ++j){
                bt(board, word, i, j, 0, found);
            }
        }
        return found;
    }
};
