/* Definition of a Linked List Node
class Node
{
  public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};*/

class Solution {
  public:
    Node* sortedInsert(Node* head, int key) 
    {
        Node* insert=new Node(key);
        Node* prev=head;
        Node*curr=head->next;
        if(head->data>key)
        {
            insert->next=head;
            head=insert;
        }
        else
        {
            if(head->next==NULL)
            {
                head->next=insert;
            }
            else
            {
                while(curr!=NULL && !(key>=prev->data&& key<=curr->data))
                {
                    prev=curr;
                    curr=curr->next;
                }
                prev->next=insert;
                insert->next=curr;
            }
        }
        return head;
        
    }
};
