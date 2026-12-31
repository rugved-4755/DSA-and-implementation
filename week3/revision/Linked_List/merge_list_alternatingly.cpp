/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    vector<Node *> mergeList(Node *head1, Node *head2) 
    {
        Node*temp1=head1;
        Node*temp2=head2;
        Node*next1;
        Node*next2;
        while(temp1!=NULL && temp2!=NULL)
        {
            next1=temp1->next;
            temp1->next=temp2;
            next2=temp2->next;
            temp2->next=next1;
            temp2=next2;
            temp1=next1;
        }
        vector<Node*>arr;
        arr.push_back(head1);
        arr.push_back(temp2);
        return arr;
        
    }
};
