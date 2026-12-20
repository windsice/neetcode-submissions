class Node {
public:
    Node* next[26] = {nullptr};
    bool wordEnded = false;
};

class WordDictionary {
public:
    Node* root;
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* curr = root;
        for(char c : word){
            if(curr->next[c-'a'] == nullptr){
                curr->next[c-'a'] = new Node();
            }
            curr = curr->next[c-'a'];
        }
        curr->wordEnded = true;
    }
    
    void dfs(Node* curr, const string& word, int index, bool& matched){
        if(curr == nullptr || index > word.size()) return;
        if (index == word.size()) {
            if (curr->wordEnded) {
                matched = true;
            }
            return;
        }
        if(word[index] == '.'){
            for(int i = 0; i < 26; ++i){
                if(curr->next[i] != nullptr){
                    dfs(curr->next[i], word, index+1, matched);
                }
            }
        } else {
            if(curr->next[word[index] - 'a'] != nullptr){
                dfs(curr->next[word[index] - 'a'], word, index+1, matched);
            }
        }
    }

    bool search(string word) {
        Node* curr = root;
        bool matched = false;
        dfs(curr, word, 0, matched);
        return matched;
    }
};
