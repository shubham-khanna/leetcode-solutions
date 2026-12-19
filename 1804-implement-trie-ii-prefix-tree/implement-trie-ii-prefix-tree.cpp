struct Node {
    Node* links[26];
    int cs = 0;
    int ce = 0;
    
    bool containsKey(char ch)
    {
        return links[ch-'a']!=NULL;
    }
    
    void put(char ch, Node* node)
    {
        links[ch-'a']=node;
    }
    
    Node* get(char ch)
    {
        return links[ch-'a'];
    }
   
};
/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
class Trie {
private: Node* root;
public:
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* node = root;
        for(auto ch: word)
        {
            if(!node->containsKey(ch))
            {
                node->put(ch, new Node());
            }
            node = node->get(ch);
            node->cs++;
        }
        node->ce++;
    }
    
    int countWordsEqualTo(string word) {
        Node* node = root;
        for(auto ch: word)
        {
            if(!node->containsKey(ch))
            {
                return 0;
            }
            node = node->get(ch);
        }
        return node->ce;
    }
    
    int countWordsStartingWith(string word) {
        Node* node = root;
        for(auto ch: word)
        {
            if(!node->containsKey(ch))
            {
                return 0;
            }
            node = node->get(ch);
        }
        return node->cs;
    }
    
    void erase(string word) {
        Node* node = root;
        for(auto ch: word)
        {
            if(!node->containsKey(ch))
            {
                return;
            }
            node = node->get(ch);
            node->cs--;
        }
        node->ce--;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * int param_2 = obj->countWordsEqualTo(word);
 * int param_3 = obj->countWordsStartingWith(prefix);
 * obj->erase(word);
 */