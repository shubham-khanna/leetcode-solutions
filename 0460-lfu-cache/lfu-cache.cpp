struct Node{
    int value;
	int key;
    Node* next=NULL;
    Node* prev=NULL;
    Node(int key, int value){
        this->key=key;
        this->value=value;
    }
};

class LFUCache {
private:
    map<int,pair<Node*,Node*>> freqToNode;         // Freq -> {head,tail}, ordered map for min freq
    unordered_map<int,pair<int,Node*>> keyToFreq;  // KEY -> {freq,Node*}
    int c;
    int sz=0;
public:
    LFUCache(int capacity) {
        c=capacity;
    }
    
    int get(int key) {
        if(keyToFreq.find(key)!=keyToFreq.end()){
            auto data=keyToFreq[key];
            put(key,data.second->value);
            return data.second->value;
        }
        return -1;
    }
    
    void rearrangement(int freq, Node* temp){  // insert it after tail of this freq as recently used
        int key=temp->key;
        if(freqToNode.find(freq)==freqToNode.end()){  // Not found freq
            freqToNode[freq]={temp,temp};
            keyToFreq[key]={freq,temp};
            return;
        }
        Node* head=freqToNode[freq].first;
        Node* tail=freqToNode[freq].second;
        tail->next=temp;
        temp->prev=tail;
        temp->next=nullptr;
        tail=temp;
        freqToNode[freq]={head,tail};
        keyToFreq[key]={freq,temp};
    }
    
    void remove(Node* temp, int freq){
        Node* head=freqToNode[freq].first;
        Node* tail=freqToNode[freq].second;
        if(temp==head && head==tail){  // singular node
            freqToNode.erase(freq);
        }
        else if(temp==head){  // head
            head=head->next;
            head->prev=nullptr;
            freqToNode[freq]={head,tail};
        }
        else if(temp==tail){  // tail
            tail=tail->prev;
            tail->next=nullptr;
            freqToNode[freq]={head,tail};
        }
        else{   // any node other than head,tail
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            freqToNode[freq]={head,tail};
        }
    }
    
    void put(int key, int value) {
        if(c==0){
            return;
        }
        if(keyToFreq.find(key)!=keyToFreq.end()){  // if already in cache
            int freq=keyToFreq[key].first;
            Node* temp=keyToFreq[key].second;
            temp->value=value;  // update value
            remove(temp,freq);  // remove temp as its freq increased
            freq++;  // increase freq for this key
            rearrangement(freq,temp);
            return;
        }
        if(c==sz){
            auto minFreqNodes=freqToNode.begin();
            int freq=minFreqNodes->first;  // min freq
            Node* head=minFreqNodes->second.first;  // popping the LRU of the least frequency 
            keyToFreq.erase(head->key);
            remove(head,freq);
            sz--;
        }
        Node* newNode=new Node(key,value);
        rearrangement(1,newNode);
        sz++;
    }
};