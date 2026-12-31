/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/

class Solution {
  public:
    void linkDelete(Node* head, int n, int m) 
    {
        Node*next;
        Node*temp=head;
        while(temp!=NULL)
        {
            int i=1;
            while(temp!=NULL && i<m)
            {
                temp=temp->next;
                i++;
            }
            if(temp!=NULL)
            next=temp->next;
            i=1;
            while(next!=NULL && i<n)
            {
                next=next->next;
                i++;
            }
            if(temp!=NULL)
            {
                if(next!=NULL)
                temp->next=next->next;
                else
                temp->next=NULL;
                
                temp=temp->next;
            }
        }
        
    }
};
