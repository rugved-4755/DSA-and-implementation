/**
 * Definition for singly-linked list.
 * struct ListNode 
 {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {

int length_LL(ListNode* head)
{
    int ans=1;
    if(head==NULL)
    return 0;
    while(head->next!=NULL)
    {
        ans++;
        head=head->next;
    }
    return ans;
}


public:
    ListNode* reverseKGroup(ListNode* head, int k) 
    {
        const int l=length_LL(head);
        if(head==NULL || l<k)
        {
            return head;
        }

        //step2: reverse k nodes
        ListNode*prev=NULL;
        ListNode*curr=head;
        ListNode*next=NULL;
        int count=0;

        while(count<k && curr!=NULL)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
            count++;
        }

        if(count!=k)
        {

        }

        //step3:recursive call
        if(next)
        {
            head->next=reverseKGroup(next,k);
        }

        return prev;
    }
};
