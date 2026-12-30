/* Structure for link list Node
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
    int sumofNodes(Node* head, int n) 
    {
        head=reverse_LL(head);
        int i=0;
        int sum=0;
        while(i<n && head!=NULL)
        {
            sum=sum+head->data;
            head=head->next;
            i++;
        }
        return sum;
        
    }
};
