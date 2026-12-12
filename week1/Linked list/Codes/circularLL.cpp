#include<bits/stdc++.h>
using namespace std;

class Node
{   public:

    int data;
    Node *next;

    Node(int d)
    {
        this->data=d;
        this->next=NULL;
    }

    ~Node()
    {
        int value=this->data;
        cout<<"Node with value "<<value<<" is deleted"<<endl;
    }

    
};

void InsertAthead(Node* &head,int d)
    {   Node *temp=new Node(d);
        if(head==NULL)
        {
            temp->next=temp;
            head=temp;
            
        }
        else
        {
         Node *tail = head;

        while(tail->next != head)
        {
            tail = tail->next;
        }

        temp->next = head;
        tail->next = temp;
        head = temp;
          
        }
    }

    int length(Node *head)
    {   
        if(head==NULL)
        {
            return 0;
        }
        else
        {
            int len=1;
            Node *temp=head;
            while(temp->next!=head)
            {
                len++;
                temp=temp->next;
            }
            return len;
        }

    }


    void InsertAtMiddle(Node *&head,int d,int len,int pos)
    {   
        if(pos>len+1 || pos<1)
        {
            cout<<"No such position"<<endl;
        }
        else
        {   int i;
            Node *temp=new Node(d);
            Node *head1=head;
            if(pos==1)
            {
                temp->next=head;
                head=temp;
                for(i=1;i<len;i++)
                {
                    head1=head1->next;
                }
                head1->next=head;
            }
            else
            {
                for(i=1;i<pos-1;i++)
                {
                    head1=head1->next;
                }
                temp->next=head1->next;
                head1->next=temp;
            }
        }
    }

    void print_CLL(Node *head)
    {
        if(head==NULL)
        {
            return;
        }
        Node*temp=head;
        do
        {
        cout << temp->data << " ";
        temp = temp->next;
        }   while(temp != head);

        cout << endl;
    }


    void delete_node(Node *&head, int position)
{
    if(head == NULL || position < 1)
        return;

    Node *curr = head;

    if(position == 1)
    {
        if(head->next == head)
        {
            head = NULL;
            curr->next = NULL;
            delete curr;
            return;
        }

        Node *tail = head;

        while(tail->next != head)
        {
            tail = tail->next;
        }

        head = head->next;
        tail->next = head;

        curr->next = NULL;
        delete curr;
    }
    else
    {
        Node *prev = NULL;
        int cnt = 1;

        while(cnt < position && curr->next != head)
        {
            prev = curr;
            curr = curr->next;
            cnt++;
        }

        if(cnt != position)
        {
            cout << "Invalid position" << endl;
            return;
        }

        prev->next = curr->next;
        curr->next = NULL;

        delete curr;
    }
}


int main()
{
    Node *node1=new Node(4);
    node1->next=node1;
    Node *head=node1;
    InsertAthead(head,5);
    print_CLL(head);
    InsertAthead(head,9);
    print_CLL(head);
    InsertAthead(head,11);
    print_CLL(head);
    InsertAtMiddle(head,12,length(head),3);
    print_CLL(head);
    delete_node(head,4);
    print_CLL(head);
}