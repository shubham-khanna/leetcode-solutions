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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //dummy to handle n==length
        ListNode * dummy = new ListNode(0);
        dummy->next = head;
        //initialize
        ListNode * fast = dummy;
        ListNode * slow = dummy;
        
        //move n steps ahead
        while(n--)
        {
            fast = fast->next;
        }
        
        //move together
        while(fast->next != NULL)
        {
            fast = fast -> next;
            slow = slow -> next;
        }
        
        //drop nth last element
        slow->next = slow->next->next;
        
        return dummy->next;
    }
};