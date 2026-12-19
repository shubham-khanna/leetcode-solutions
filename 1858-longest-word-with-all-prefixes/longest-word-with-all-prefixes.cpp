struct Node {
    Node* links[26];
    bool flag = false;
    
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
    
    void setEnd()
    {
        flag = true;
    }
    
    bool isEnd()
    {
        return flag;
    }
        
};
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
            if(!node->containsKey(ch)){
                node->put(ch, new Node());
            }
            node=node->get(ch);
        }
        node->setEnd();
    }
    
    bool checkPrefixExists(string word) {
        Node* node = root;
        for(auto ch: word)
        {
            if(!node->containsKey(ch)){
                return false;
            }
            node=node->get(ch);
            if(!node->isEnd()) return false;
        }
        return true;
    }
};
class Solution {
public:
    string longestWord(vector<string>& words) {
        Trie* trie = new Trie();
        for(auto it: words)
        {
            trie->insert(it);
        }
        string out="";
        for(auto it:words){
            if(trie->checkPrefixExists(it)){
                if(it.length()>out.length()) out=it;
                if(it.length()==out.length() && it<out) out=it;
            }
        }
        return out;
    }
};