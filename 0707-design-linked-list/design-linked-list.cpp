class MyLinkedList {
    struct Node {
          int val;
          Node * next;
          Node(int val){
             this->val = val;
             this->next = nullptr;
          }
    };
    Node * head = nullptr;
    int size = 0;
public:
    /** Initialize your data structure here. */
    MyLinkedList() {
        
    }
    
    /** Get the value of the index-th node in the linked list. If the index is invalid, return -1. */
    int get(int index) {
        if(index>=this->size || index<0) return -1;
        
        Node * temp = this->head;
        while(index--){
            temp=temp->next;
        }
        if(temp!=nullptr) return temp->val;
        return -1;
    }
    
    /** Add a node of value val before the first element of the linked list. After the insertion, the new node will be the first node of the linked list. */
    void addAtHead(int val) {
        Node * temp = this->head;
        this->head = new Node(val);
        this->head->next = temp;
        this->size++;
    }
    
    /** Append a node of value val to the last element of the linked list. */
    void addAtTail(int val) {
        if(this->size==0){
            this->head = new Node(val);
            this->size++;
            return;
        }
        Node * temp = this->head;
        while(temp->next != nullptr){
            temp=temp->next;
        }
        temp->next = new Node(val);
        this->size++;
    }
    
    /** Add a node of value val before the index-th node in the linked list. If index equals to the length of linked list, the node will be appended to the end of linked list. If index is greater than the length, the node will not be inserted. */
    void addAtIndex(int index, int val) {
        if(index>size) return;
        if(index==0){
            addAtHead(val);
            this->size++;
            return;
        }
        Node * before = this->head;
        Node * after = this->head;
        while(index--){
            before = after;
            after = after->next;
        }
        Node * temp = before;
        temp->next = new Node(val);
        temp->next->next = after;
        this->size++;
        return;
    }
    
    /** Delete the index-th node in the linked list, if the index is valid. */
    void deleteAtIndex(int index) {
        if(index>=size) return;
        if(index==0){
            Node * temp = this->head;
            this->head = temp->next;
            delete temp;
            this->size--;
            return;
        }
        Node * before = this->head;
        Node * after = this->head;
        while(index--){
            before=after;
            after = after->next;
        }
        Node * tobedltd = after;
        before->next = after->next;
        delete tobedltd;
        this->size--;
        return;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */