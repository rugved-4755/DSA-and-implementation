/* Structure of Linked List Node
class Node
{
    int data;
    Node *next;

    Node(int x){
        int data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    void deleteAlt(Node *head) 
    {
        if(!(head==NULL || head->next==NULL))
        {
            Node*curr=head;
            Node*next;
            while(curr!=NULL && curr->next!=NULL)
            {
                next=curr->next->next;
                curr->next=next;
                curr=next;
            }
        }
    }
};
