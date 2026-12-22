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
    ListNode* deleteDuplicates(ListNode* head) 
    {   int data,flag;
        ListNode* temp=head;
        ListNode* prev=NULL;
        while(temp!=NULL)
        {
            flag=0;
            data=temp->val;
            while(temp->next)
            {
                if(temp->next->val==data)
                {
                    temp->next=temp->next->next;
                    flag=1;
                }
                else
                {
                    break;
                }
            }

            if(prev==NULL && flag==1)
            {
                head=head->next;
                temp=head;
            }
            else if(flag==0)
            {
                prev=temp;
                temp=temp->next;
            }
            else //flag==1 && prev!=NULL
            {
                prev->next=temp->next;
                temp->next=NULL;
                temp=prev->next;
            }
        }
        return head;   
    }
};
