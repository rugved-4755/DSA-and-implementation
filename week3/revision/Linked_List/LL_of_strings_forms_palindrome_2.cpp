/* Node Structure
class Node {
  public:
    string data;
    Node* next;
    Node(string x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {

Node* reverse_LL(Node* root)
{
    Node*prev=NULL;
    Node*curr=root;
    Node*next;
    while(curr!=NULL)
    {
        reverse(curr->data.begin(),curr->data.end());
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}

  public:
    bool compute(Node* root) 
    {
        int size1,size2;
        int i,j;
        Node*head=new Node("INT_MIN");
        Node*temp1=root;
        Node*temp2=head;
        while(temp1!=NULL)
        {
            Node* add=new Node(temp1->data);
            temp2->next=add;
            temp2=add;
            temp1=temp1->next;
        }
        temp1=root;
        temp2=head;
        head=head->next;
        temp2->next=NULL;
        delete temp2;
        temp2=reverse_LL(head);
        i=0;
        j=0;
        while(temp1!=NULL && temp2!=NULL)
        {
            size1=temp1->data.size();
            size2=temp2->data.size();
            while(i<size1 &&j<size2)
            {
                if(temp1->data[i++]!=temp2->data[j++])
                return false;
            }
            if(i==size1)
            {
                temp1=temp1->next;
                i=0;
            }
            if(j==size2)
            {
                temp2=temp2->next;
                j=0;
            }            
        }
        return true;
        
        
        
        
    }
};
