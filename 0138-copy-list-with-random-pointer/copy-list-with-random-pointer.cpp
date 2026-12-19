/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    
    unordered_map<Node*,Node*> visited;
    
    Node* getClonedNode(Node* node) {
        if (node != NULL)
        {
          if (visited.find(node)!= visited.end()) 
          {
            return visited[node];
          } 
          else
          {
            visited[node] = new Node(node->val);
            return visited[node];
          }
        }
        return NULL;
    }
    
    Node* copyRandomList(Node* head) {
        
        if(head==NULL)
            return NULL;
        
        Node* oldNode = head;
        
        Node* node = new Node(oldNode->val);
        visited[oldNode] = node;
        
        while(oldNode != NULL)
        {
            node->random  = getClonedNode(oldNode->random);
            node->next  = getClonedNode(oldNode->next);
            
            node = node->next;
            oldNode = oldNode->next;
        }    
        return visited[head];
    }
};