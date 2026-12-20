class Node {
public:
    Node* next[26] = {nullptr};
    bool wordEnded = false;
};

class PrefixTree {
public:
    Node *root;
    PrefixTree() {
        root = new Node();
    }
    
    void insert(string word) {
        Node *curr = root;
        for(char c : word){
            if( curr->next[c-'a'] == nullptr) {
                curr->next[c-'a'] = new Node();
            }
            curr = curr->next[c-'a'];
        }
        curr->wordEnded = true;
    }
    
    bool search(string word) {
        Node *curr = root;
        for(char c : word){
            curr = curr->next[c-'a'];
            if( curr == nullptr) {
                return false;
            }
        }
        return curr->wordEnded;
    }
    
    bool startsWith(string prefix) {
        Node *curr = root;
        for(char c : prefix){
            curr = curr->next[c-'a'];
            if( curr == nullptr) {
                return false;
            }
        }
        return true;
    }
};
