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
        ListNode* temp=new ListNode(0);
        temp->next=head;
        ListNode* end=head;
        for(int i=0;i<n;i++)
        {
            end=end->next;
        }
        
        ListNode* target=temp;

        while(end)
        {
            end=end->next;
            target=target->next;
        }
        target->next=target->next->next;
        return temp->next;
        
    }
};
