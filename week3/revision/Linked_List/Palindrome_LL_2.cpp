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

ListNode* get_middle(ListNode* head)
{
    ListNode* slow=head;
    ListNode* fast=head->next->next;

    while(fast!=NULL)
    {   
        slow=slow->next;
        fast=fast->next;
        if(fast)
        fast=fast->next;
    }
    return slow;
}
public:
    bool isPalindrome(ListNode* head) 
    {   
        if(head==NULL || head->next==NULL)
        return true;

        //find middle
        ListNode* middle=get_middle(head);

        //reverse list after middle
    
        ListNode *prev=NULL;
        ListNode* curr=middle->next;
        ListNode* next;

        while(curr!=NULL)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        //join the reversed list
        middle->next=prev;
        middle=middle->next;

        //check the first and next half list
       

        while(middle!=NULL)
        {
            if(head->val!=middle->val)
            return false;
            head=head->next;
            middle=middle->next;
        }
        return true;

    }
};
