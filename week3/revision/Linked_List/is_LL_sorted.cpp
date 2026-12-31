/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/

class Solution {
    

bool check_increasing(Node*head)
{
    Node*prev=head;
    Node*curr=head->next;
    
    while(curr!=NULL)
    {
        if(prev->data>curr->data)
        return false;
        
        prev=curr;
        curr=curr->next;
        
    }
    return true;
    
}

bool check_decreasing(Node*head)
{
    Node*prev=head;
    Node*curr=head->next;
    
    while(curr!=NULL)
    {
        if(prev->data<curr->data)
        return false;
        
        prev=curr;
        curr=curr->next;
        
    }
    return true;
    
}

  public:
    bool isSorted(Node* head) 
    {
        bool ans=true;
        if(head->next==NULL)
        return ans;
        Node*prev=head;
        Node*curr=head->next;
        while(curr!=NULL && prev->data==curr->data)
        {
            prev=curr;
            curr=curr->next;
        }
        if(curr==NULL)
        return true;
        if(prev->data<=curr->data)
        {
            ans=check_increasing(head);
        }
        else
        {
            ans=check_decreasing(head);
        }
        return ans;
        
    }
};
