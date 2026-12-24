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
/*
class Solution {
public:
    ListNode* deleteDuplicatesUnsorted(ListNode* head) 
    {
        ListNode*curr=head;
        ListNode*prev=NULL;
        ListNode* to_delete=NULL;
        map<int,bool>visited;
        while(curr!=NULL)
        {
            if(visited[curr->val])
            {
                if(curr==head)
                {
                    to_delete=curr;
                    head=head->next;
                    curr=head;
                    to_delete->next=NULL;
                    delete(to_delete);
                }
                else
                {
                    to_delete=curr;
                    prev->next=curr->next;
                    curr=prev->next;
                    to_delete->next=NULL;
                    delete(to_delete);
                }
            }
            else
            {
                visited[curr->val]=true;
                prev=curr;
                curr=curr->next;
            }
        }
        return head;
    }
};
*/