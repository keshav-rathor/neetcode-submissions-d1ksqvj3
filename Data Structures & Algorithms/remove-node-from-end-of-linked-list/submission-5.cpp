/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 1,2,3,4,5,6,7,8
                   
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* end=head;
        ListNode* st=new ListNode(0);
        st->next=head;
        ListNode* rm=st;
        int k=n;
        while(k--) end=end->next;

        while(end)
        {
            end=end->next;
            rm=rm->next;
        }
        rm->next=rm->next->next;
        return st->next;

        
    }
};
