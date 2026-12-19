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
    ListNode* reverse(ListNode* before, int left, int right)
    {
        if (right-left == 0) return before->next;
        ListNode *first, *last, *revSublistStart, *revSublistEnd, *after;
        first=before->next;
        if (right-left > 1)
        {
            revSublistEnd = reverse(first, left+1, right-1);
            revSublistStart = first->next;
            last = revSublistEnd->next;
        }
        else
        {
            last = first->next;
            revSublistStart = first;
            revSublistEnd = last;
        }
        after = last->next;

        before->next = last;
        last->next = revSublistStart;

        revSublistEnd->next = first;
        first->next = after;
        return first;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummy = new ListNode(0,head);
        ListNode* before = dummy;
        for(int i=1; i<left; i++)
        {
            before = before->next;
        }
        // reverse(before, left, right);

        ListNode* prev = before;
        ListNode* curr = before->next;

        for(int i=left; i<=right; i++)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        before->next->next = curr;
        before->next = prev;

        return dummy->next;
    }
};