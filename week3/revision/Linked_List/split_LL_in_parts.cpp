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

ListNode* split_in_no(ListNode*&head,int n)
{       
    ListNode*curr=head;
    ListNode*next=curr->next;
    int i=1;
    while(i<n && next!=NULL)
    {
        curr=next;
        next=next->next;
        i++;
    }
    curr->next=NULL;
    return next;
}

public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) 
    {
        ListNode*temp=head;
        ListNode*sent_head=head;
        int i,len=0;
        while(temp!=NULL)
        {
            len++;
            temp=temp->next;
        }
        temp=head;
        vector<ListNode*>sub_LL;
        if(len<k)
        {
            for(i=1;i<=len;i++)
            {
                temp=split_in_no(sent_head,1);
                sub_LL.push_back(sent_head);
                sent_head=temp;
            }
            temp=NULL;
            for(i=1;i<=k-len;i++)
            {
                sub_LL.push_back(temp);
            }
        }
        else if(len%k==0)
        {
            for(i = 1;i<= k;i++)
            {
                temp=split_in_no(sent_head, len/k);
                sub_LL.push_back(sent_head);
                sent_head = temp;
            }
        }
        else
        {
            for(i=1;i<=len%k;i++)
            {
                temp=split_in_no(sent_head,len/k +1);
                sub_LL.push_back(sent_head);
                sent_head=temp;
            }
            for(i=1;i<=k-len%k;i++)
            {
                temp=split_in_no(sent_head,len/k);
                sub_LL.push_back(sent_head);
                sent_head=temp;
            }
        }
        return sub_LL;
    }
};
