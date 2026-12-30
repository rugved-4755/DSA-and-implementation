/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
    
int get_length(Node*head)
{
    
    int len=0;
    while(head!=NULL)
    {
        head=head->next;
        len++;
    }
    return len;
}
  public:
    int getKthFromLast(Node* head, int k) 
    {
        int length=get_length(head);
        if(k>length)
        {
            return -1;
        }
        int cnt=0;
        Node*temp=head;
        while(cnt!=length-k)
        {
            temp=temp->next;
            cnt++;
        }
        return temp->data;
        
    }
};
