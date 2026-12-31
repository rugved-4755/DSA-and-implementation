/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
    
Node* reverse_LL(Node*&head)
{
    Node*prev=NULL;
    Node*curr=head;
    Node*next;
    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
public:
    Node *reverse(Node *head, int k) 
    {
        Node*temp=head;
        Node*prev=NULL;
        Node*curr=head;
        int i=0;
        while(i<k && curr!=NULL)
        {
            prev=curr;
            curr=curr->next;
            i++;
        }
        prev->next=NULL;
        Node*head1=reverse_LL(head);
        Node*head2=reverse_LL(curr);
        temp->next=head2;
        return head1;
        
        
        
    }
};
