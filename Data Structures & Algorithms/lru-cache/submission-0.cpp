class Node {
public:
    Node() : val(0), key(0), next{nullptr}, prev{nullptr}{}
    Node(int value, int key) : val(value), key(key), next{nullptr}, prev{nullptr}{}
    int val;
    int key;
    Node* next;
    Node* prev;
};

class LRUCache {
public:
    Node* dummy_head;
    Node* dummy_tail;
    unordered_map<int,Node*> m;
    int size;

    LRUCache(int capacity): size{capacity} {
        dummy_head = new Node();
        dummy_tail = new Node();
        dummy_head->next = dummy_tail;
        dummy_tail->prev = dummy_head;
    }

    int get(int key) {
        // if not found return -1.
        // if found, return its value and update the value to the newest.
        if(m.count(key) == 0) return -1;
        Node* node = m[key];
        removeNode(node);
        addToTop(node);
        return node->val;
    }
    
    void put(int key, int value) {
        // if not found and not full, insert
        // if not found and full, remove the oldest then insert
        // if found, update the value and move that to the newest.
        if(m.count(key) == 0) {
            if(m.size() >= size) {
                Node* node = removeFromEnd();
                m.erase(node->key);
                delete node;
            }
            m[key] = new Node(value, key);
            addToTop(m[key]);
        } else {
            m[key]->val = value;
            removeNode(m[key]);
            addToTop(m[key]);
        }
    }

private:
    void removeNode(Node* node){
        if(node == nullptr || node->prev == nullptr || node->next == nullptr){
            return;
        }
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void addToTop(Node* node){
        if(node == nullptr){
            return;
        }
        node->prev = dummy_head;
        node->next = dummy_head->next;
        dummy_head->next->prev = node;
        dummy_head->next = node;
    }
    
    Node* removeFromEnd(){
        Node* node = dummy_tail->prev;
        if(node == dummy_head){
            return nullptr;
        }
        node->prev->next = dummy_tail;
        dummy_tail->prev = node->prev;
        return node;
    }
};
