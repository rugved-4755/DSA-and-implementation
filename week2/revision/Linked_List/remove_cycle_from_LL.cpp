/*************************************************
    
    class Node {
        public :

        int data;
        Node *next;

        Node(int data) {
            this -> data = data;
            this -> next = NULL;
        }
    };

*************************************************/



Node* give_starting(Node* head)
{
    if(head==NULL)
    return NULL;

    Node* slow=head;
    Node* fast=head;

    while(slow!=NULL && fast!=NULL)
    {
        slow=slow->next;
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }

        if(slow==fast)
        {
            slow=head;
            while(slow!=fast)
            {
                slow=slow->next;
                fast=fast->next;
            }
            return slow;
        }
    }
    return NULL;


}


Node *removeLoop(Node *head)
{

    Node* loopstart=give_starting(head);
    if(loopstart==NULL)
    {
        return head;
    }
    else
    {
        Node*temp=loopstart;
        while(temp->next!=loopstart)
        {
            temp=temp->next;
        }
        temp->next=NULL;
        return head;
    }
    

}
