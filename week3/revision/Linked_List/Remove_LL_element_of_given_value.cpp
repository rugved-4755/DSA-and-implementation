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
    ListNode* removeElements(ListNode* head, int val) 
    {
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* next;
        while(curr!=NULL)
        {
            if(curr->val==val)
            {
                if(curr==head)
                {
                    head=head->next;
                    delete curr;
                    curr=head;
                    prev=NULL;
                }
                else
                {
                    next=curr->next;
                    prev->next=next;
                    curr->next=NULL;
                    delete curr;
                    curr=next;

                }
            }
            else
            {
                prev=curr;
                curr=curr->next;
            }
            

        }
        return head;

    }
};
