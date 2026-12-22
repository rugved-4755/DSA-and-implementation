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
    {
        int data;
        ListNode* temp=head;
        while(temp!=NULL)
        {
            data=temp->val;
            while(temp->next)
            {
                if(temp->next->val==data)
                {
                    temp->next=temp->next->next;
                }
                else
                {
                    break;
                }
            }
            temp=temp->next;
    
        }
        return head;
    }
};
