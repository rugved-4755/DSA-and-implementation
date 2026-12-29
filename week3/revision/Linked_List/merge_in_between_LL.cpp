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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) 
    {
        ListNode* temp=list1;
        int i;
        for(i=1;i<a;i++)
        {
            temp=temp->next;
        }
        ListNode*prev;
        ListNode* break_head=temp->next;
        prev=NULL;
        temp->next=list2;
        for(i=0;i<=b-a;i++)
        {
            prev=break_head;
            break_head=break_head->next;
            delete prev;
        }

        while(temp->next!=NULL)
        temp=temp->next;
        
        temp->next=break_head;
        
        return list1;
        
    }
};
