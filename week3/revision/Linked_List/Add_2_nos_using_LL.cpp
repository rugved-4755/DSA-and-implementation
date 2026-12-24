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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        ListNode* sum=new ListNode();
        ListNode*temp1=l1;
        ListNode*temp2=l2;
        ListNode*temp=sum;
        int add,carry;
        carry=0;
        while(temp1!=NULL || temp2!=NULL)
        {
            if(temp1==NULL && temp2!=NULL)
            {   
                
                add=temp2->val+carry;
                if(add>=10)
                {
                    carry=add/10;
                }
                else
                {
                    carry=0;
                }
                add=add%10;
                ListNode* adder=new ListNode(add);
                temp->next=adder;
                temp=adder;
                temp2=temp2->next;
            }
            else if(temp1!=NULL && temp2==NULL)
            {
                add=temp1->val+carry;
                if(add>=10)
                {
                    carry=add/10;
                }
                else
                {
                    carry=0;
                }
                add=add%10;
                ListNode* adder=new ListNode(add);
                temp->next=adder;
                temp=adder;
                temp1=temp1->next;
            }
            else
            {
                add=temp1->val+temp2->val+carry;
                if(add>=10)
                {
                    carry=add/10;
                }
                else
                {
                    carry=0;
                }
                add=add%10;
                ListNode* adder=new ListNode(add);
                temp->next=adder;
                temp=adder;
                temp1=temp1->next;
                temp2=temp2->next;
            }
        }
        if(carry==1)
        {
            ListNode* adder=new ListNode(1);
            temp->next=adder;
            temp=adder;
        }
        ListNode* store=sum->next;
        sum->next=NULL;
        delete(sum);
        return store;

    }
};
