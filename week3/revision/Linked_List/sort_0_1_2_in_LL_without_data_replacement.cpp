/********************************
    class Node
    {
    public:
        int data;
        Node *next;
        Node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
    };

********************************/
/*

void insertattail(Node* &tail,Node* temp)
{
    tail->next=temp;
    tail=temp;
}


Node* sortList(Node *head)
{
    Node* zerohead=new Node(-1);
    Node* zerotail=zerohead;
    Node* onehead=new Node(-1);
    Node* onetail=onehead;
    Node* twohead=new Node(-1);
    Node* twotail=twohead;

    Node*temp=head;
    while(temp!=NULL)
    {
        int value=temp->data;
        if(value==0)
        {
            insertattail(zerotail,temp);
        }
        else if(value==1)
        {
            insertattail(onetail,temp);
        }
        else
        {
            insertattail(twotail,temp);
        }
        temp=temp->next;
    }

    //join the nodes

    
    if(onetail->data!=-1)
    {
        zerotail->next=onehead->next;
    }
    else
    {
        zerotail->next=twohead->next;
    }

    onetail->next=twohead->next;
    twotail->next=NULL;
    head=zerohead->next;
    //delete dummy nodes
    delete zerohead;
    delete onehead;
    delete twohead;
    return head;
}

*/