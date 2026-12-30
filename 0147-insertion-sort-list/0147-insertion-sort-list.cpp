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
    ListNode* insertionSortList(ListNode* head) {
        ListNode*dummy=new ListNode(-1);

        while(head!=NULL)
        {           ListNode*curr=head;
                    head=head->next;
            ListNode*prev=dummy;
            while(prev->next!=NULL && prev->next->val<curr->val)
            prev=prev->next;
            ListNode*nextnode=prev->next;
            prev->next=curr;
            curr->next=nextnode;
        }
        return dummy->next;
    }
};