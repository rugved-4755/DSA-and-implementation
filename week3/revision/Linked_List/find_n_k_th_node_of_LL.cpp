/* Structure of a Linked List Node
class Node
{
public:
    int data;
    struct Node *next;
    Node(int x){
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    int fractionalNode(Node *head, int k) 
    {
        int n=0;
        Node*temp=head;
        while(temp!=NULL)
        {
            n++;
            temp=temp->next;
        }
        int p;
        if(n%k==0)
        {
            p=n/k;
        }
        else
        {
            p=n/k+1;
        }
        int i=1;
        temp=head;
        while(i<p)
        {
            temp=temp->next;
            i++;
        }
        return temp->data;
        
    }
};
