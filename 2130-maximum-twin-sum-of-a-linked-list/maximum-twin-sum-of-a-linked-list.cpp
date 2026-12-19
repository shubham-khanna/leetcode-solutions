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
    ListNode* x;
    int ans = 0;

    void fn(ListNode* mid){
        if(mid -> next) fn(mid -> next);
        ans = max(ans, mid -> val + x -> val);
        x = x -> next;
    }
    int pairSum(ListNode* head) {
        ListNode* temp = head;
        ListNode* mid = head;

        while(temp -> next -> next){
            mid = mid -> next;
            temp = temp -> next -> next;
        }
        mid = mid -> next;
        x = head;
        fn(mid);
        return ans;
        
    }
};