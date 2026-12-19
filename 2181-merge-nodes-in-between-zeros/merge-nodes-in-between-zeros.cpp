/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        ListNode* dummy = new ListNode();
        ListNode* temp = dummy;
        int sum=0;
        while(head->next != NULL)
        {
            int k = head->next->val;
            // cout<<k<<endl;
            if(k>0)
            {
                sum+= k;
            }
            else
            {
                ListNode* node  = new ListNode(sum);
                temp->next = node;
                temp = temp->next;
                sum=0; 
            }
            
            head -> next = head -> next -> next;   
        }
        return dummy->next;
    }
};