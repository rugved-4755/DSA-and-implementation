/* Structure of linked list node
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
    Node* findIntersection(Node* head1, Node* head2) 
    {
        Node* common=new Node(INT_MIN);
        Node*tail=common;
        Node*temp=head2;
        map<int,bool>visited;
        while(temp!=NULL)
        {
            visited[temp->data]=true;
            temp=temp->next;
        }
        
        temp=head1;
        while(temp!=NULL)
        {
            if(visited[temp->data]==true)
            {
                Node* insert=new Node(temp->data);
                tail->next=insert;
                tail=insert;
            }
            temp=temp->next;
        }
        tail=common;
        common=common->next;
        tail->next=NULL;
        delete tail;
        return common;
    }
};
