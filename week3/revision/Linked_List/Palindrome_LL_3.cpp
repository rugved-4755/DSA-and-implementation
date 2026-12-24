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

void InsertAtTail(ListNode * &tail,int data)
{
    ListNode* temp=new ListNode(data);
    tail->next=temp;
    tail=temp;
}

void reverse_LL(ListNode* &head)
{
    ListNode* prev=NULL;
    ListNode* curr=head;
    ListNode* next=NULL;
    
    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;

}

public:
    bool isPalindrome(ListNode* head) 
    {
        ListNode* clone_list= new ListNode(head->val);
        ListNode* tail=clone_list;
        ListNode* temp=head->next;
        while(temp!=NULL)
        {
            InsertAtTail(tail,temp->val);
            temp=temp->next;
        }

        reverse_LL(clone_list);
        temp=head;
        while(temp!=NULL)
        {
            if(temp->val!=tail->val)
            return false;

            temp=temp->next;
            tail=tail->next;
        }
        return true;

        
    }
};
