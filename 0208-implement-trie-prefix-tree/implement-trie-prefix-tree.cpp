class Trie {
    struct Node {
        Node* children[26] = {nullptr};
        bool isEnd = false;
    };
    Node* root;
public:
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* curr = root;
        for (char c: word) {
            int i = c - 'a';
            if (!curr->children[i]) curr->children[i] = new Node();
            curr = curr->children[i];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        Node* node = find(word);
        return node != nullptr && node->isEnd;
    }
    
    bool startsWith(string prefix) {
        return find(prefix) != nullptr;
    }

private:
    Node* find(string word) {
        Node* curr = root;
        for (char c: word) {
            int i = c - 'a';
            if (!curr->children[i]) return nullptr;
            curr = curr->children[i];
        }
        return curr;
    }
    
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */