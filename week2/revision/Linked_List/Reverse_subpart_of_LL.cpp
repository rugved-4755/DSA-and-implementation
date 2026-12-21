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
    ListNode* reverseBetween(ListNode* head, int left, int right) 
    {   
        ListNode* temp=head;
        int i,cnt=0;
        ListNode* left_end=NULL;
        ListNode* right_end=NULL;
        ListNode* start=NULL;
        for(i=1;i<=right;i++)
        {   
            if(i==left-1)
            {
                start=temp;
            }
            if(i==left)
            {   
                left_end=temp;
            }
            if(i==right)
            {
                right_end=temp;
            }
            temp=temp->next;
        }
        ListNode* prev=NULL;
        ListNode* curr=left_end;
        ListNode* forward=NULL;

        for(i=1;i<=right-left+1;i++)
        {
            
            forward=curr->next;
            if(i==1)
            curr->next=temp;
            else
            curr->next=prev;
            prev=curr;
            curr=forward;
        }
        if(start)
        start->next=prev;


        if(left==1)
        return prev;
        else
        return head;



    }
};
