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
    ListNode* solve(ListNode* head, int k, int len) {
        if(k>len or head==NULL)
            return head;
        
        ListNode* curr= head;
        ListNode* prev= NULL;
        ListNode* temp;
        
        int cnt = 0;
        while(curr!=NULL and cnt<k)
        {
            temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
            cnt++;
        }
        head->next = solve(temp,k,len-k);
        return prev;
        
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        int len = 0;
        ListNode* temp = head;
        while(temp)
        {
            len++;
            temp = temp->next;
        }
        return solve(head,k,len);
    }
};