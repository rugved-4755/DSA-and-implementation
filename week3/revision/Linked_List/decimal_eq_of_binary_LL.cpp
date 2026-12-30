/* Structure of LinkedList Node
class Node {
  public:
    bool data;   // data is either 0 or 1
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {


long long fast_expo(long long i)
{
    if(i==0)
    return 1;
    
    long long half=fast_expo(i/2)%1000000007;
    
    if(i%2==0)
    {
        return ((half%1000000007)*(half%1000000007))%1000000007;
    }
    else
    {
        return (2*(half%1000000007)*(half%1000000007))%1000000007;
    }
}



Node* reverse_LL(Node*&head)
{
    Node*next;
    Node*curr=head;
    Node*prev=NULL;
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
    int decimalValue(Node *head) 
    {
        if(head==NULL)
        return 0;
        
        long long ans,i,store;
        i=0;
        Node*temp;
        temp=reverse_LL(head);
        ans=0;
        head=temp;
        while(temp!=NULL)
        {
            if(temp->data==1)
            {
                store=fast_expo(i);
                ans=(ans+store)%1000000007;
                
            }
            i++;
            temp=temp->next;
        }
        return ans;
    }
};

