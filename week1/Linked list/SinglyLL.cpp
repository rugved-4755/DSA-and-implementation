#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int d)
    {
        this->data=d;
        this->next=NULL;
    }

    ~Node()
    {
        int value=this->data;
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
        cout<<"Node with value "<<value<<" is deleted"<<endl;
    }
};

void InsertAtHead(Node *&head,int d)
{
    Node* temp=new Node(d);
    temp->next=head;
    head=temp;
}

void InsertAtTail(Node* &tail,int d)
{
    Node*temp=new Node(d);
    tail->next=temp;
    tail=temp;

}

void InsertAtMiddle(Node* &head,int d,int a)
{   Node *temp1=head;
    while(temp1->data!=a)
    {
        temp1=temp1->next;
    }
    Node*temp=new Node(d);
    temp->next=temp1->next;
    temp1->next=temp;

}

void print_LL(Node*head)
{
    while(head->next!=NULL)
    {
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<head->data;
}

void deleteNode(Node* &head,int position)
{   
    if(position==1)
    {   
        Node *temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    else{
        Node *current=head;
        Node* prev=NULL;
        int cnt=1;
        while(cnt<position)
        {
            prev=current;
            current=current->next;
            cnt++;
        }
        prev->next=current->next;
        current->next=NULL;
        delete current;
    }
}


int main()
{
    Node* node1=new Node(2);
    Node* head=node1;
    Node* tail=node1;
    print_LL(head);
    cout<<endl;
    InsertAtHead(head,5);
    print_LL(head);
    cout<<endl;
    InsertAtHead(head,6);
    print_LL(head);
    cout<<endl;
    InsertAtTail(tail,8);
    print_LL(head);
    cout<<endl;   
    InsertAtMiddle(head,7,2);
    print_LL(head);
    cout<<endl;
    InsertAtMiddle(head,10,8);
    print_LL(head);
    cout<<endl;
    InsertAtMiddle(head,11,6);
    print_LL(head);
    cout<<endl;
    deleteNode(head,4);
    cout<<endl;
    print_LL(head);
    cout<<endl;
}