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
    ListNode* oddEvenList(ListNode* head) 
    {
        if(head==NULL || head->next==NULL)
        {
            return head;
        }
        int len=1;
        ListNode* head_next=head->next;
        ListNode* next;
        ListNode* temp=head;
        while(temp->next!=NULL)
        {
            len++;
            next=temp->next;
            temp->next=temp->next->next;
            temp=next;

        }
        if(len%2==1)
        temp->next=head_next;
        else
        {
            temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=head_next;
        }
        return head;
    }
};
