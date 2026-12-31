/* Linked List Node Structure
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
    
int get_length(Node*head)
{
    Node*temp=head;
    int ans=0;
    while(temp!=NULL)
    {
        ans++;
        temp=temp->next;
    }
    return ans;
}

Node*reverse_LL(Node*head)
{
    
    Node*curr=head;
    Node*prev=NULL;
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
    int modularNode(Node *head, int k) 
    {
        int length=get_length(head);
        Node*temp=reverse_LL(head);
        int rem=length%k;
        int i=0;
        if(k>length)
        return -1;
        else
        {
            while(i<rem)
            {
                temp=temp->next;
                i++;
            }
            return temp->data;
        }
        
    }
};
