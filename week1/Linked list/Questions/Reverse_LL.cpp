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

ListNode* recursive(ListNode* head,ListNode *prev,ListNode *forward)
{   
    //base case
    if(head==NULL)
    {
        return prev;
    }

   forward=head->next;
   head->next=prev;
   prev=head;
   head=forward;
   return recursive(head,prev,forward);



}

public:
ListNode* reverseList(ListNode* head) 
{
    ListNode* ans=NULL;
    ListNode*prev=NULL;
    ListNode*forward=NULL;
    ans=recursive(head,prev,forward);
    return ans;

}
};
