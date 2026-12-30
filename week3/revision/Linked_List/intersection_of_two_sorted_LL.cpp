/* Structure of a Linked list Node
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
  public:
    Node* findIntersection(Node* head1, Node* head2) 
    {
        Node* intersection=new Node(INT_MIN);
        Node* temp=intersection;
        Node*h1=head1;
        Node*h2=head2;
        while(h1!=NULL && h2!=NULL)
        {
            if(h1->data==h2->data)
            {
                Node* insert=new Node(h1->data);
                temp->next=insert;
                temp=insert;
                h1=h1->next;
                h2=h2->next;
            }
            else if(h1->data<h2->data)
            {
                h1=h1->next;
            }
            else
            {
                h2=h2->next;
            }
        }
        temp=intersection;
        intersection=intersection->next;
        temp->next=NULL;
        delete temp;
        return intersection;
        
    }
};
