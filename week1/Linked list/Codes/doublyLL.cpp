#include<bits/stdc++.h>
using namespace std;

class Node
{   public:
    int data;
    Node* prev;
    Node* next;

    Node(int d)
    {
        this->data=d;
        this->next=NULL;
        this->prev=NULL;
    }

    ~Node()
    {
        int value=this->data;
        if(this->next!=NULL)
        {   
            delete next;
            this->next=NULL;
        }
        cout<<"Node with data "<<value<<" is deleted"<<endl;
    }
};

void InsertAtHead(Node* &head,int d)
{
    Node *temp=new Node(d);
    head->prev=temp;
    temp->next=head;
    head=temp;
}

void InsertAtTail(Node *&tail,int d)
{
    Node* temp=new Node(d);
    temp->prev=tail;
    tail->next=temp;
    tail=temp;
}


void InsertAtPosition(Node *&head,int position,int d)
{
    if(position==1)
    {
        Node*temp=new Node(d);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    else
    {
        Node* curr=head;
        
        int cnt=1;
        while(cnt<position-1)
        {
            curr=curr->next;
            cnt++;    
        }
        Node*temp=new Node(d);
        temp->prev=curr;
        temp->next=curr->next;
        if(curr->next!=NULL)
         curr->next->prev=temp;
        curr->next=temp;
    }
}

void delete_node(Node*&head,int position)
{
    if(position==1)
    {
	if(head->next==head)
	{
	   Node*temp=head; 
	   temp->next=NULL;
	   head=NULL;
	   delete temp;
	    
	}

        Node *temp=head;
        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        delete temp;
    }
    else
    {
        Node *temp=NULL;
        Node *curr=head;
        int cnt=1;
        while(cnt<position)
        {
            temp=curr;
            curr=curr->next;
            cnt++;
        }
        curr->prev=NULL;
        temp->next=curr->next;
	if(curr->next)
	curr->next->prev=temp;
        curr->next=NULL;
        delete curr;
    }
}

void print_DLL(Node*head)
{
    Node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main()
{
    Node *node1=new Node(3);
    Node *head=node1;
    Node *tail=node1;

    InsertAtHead(head,4);
    print_DLL(head);
    InsertAtHead(head,6);
    print_DLL(head);
    InsertAtTail(tail,5);
    print_DLL(head);
    InsertAtPosition(head,3,10);
    print_DLL(head);
    delete_node(head,2);
    print_DLL(head);
    


}
