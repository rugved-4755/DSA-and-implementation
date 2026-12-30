/*
class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/

class Solution {
  public:
    Node *moveToFront(Node *head) 
    {
        Node*store_head=head;
        if(head==NULL || head->next==NULL)
        return head;
        Node*temp=head;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;   
        }
        head=temp->next;
        temp->next->next=store_head;
        temp->next=NULL;
        
        return head;
        
    }
};
