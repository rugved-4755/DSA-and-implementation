/* Linked List Node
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
    vector<Node *> alternatingSplitList(Node *head) 
    {
           Node*first=head;
           Node*second=head->next;
           Node*temp=first;
           Node*next;
           while(temp!=NULL && temp->next!=NULL)
           {
               next=temp->next;
               temp->next=temp->next->next;
               temp=next;
           }
           vector<Node*>arr;
           arr.push_back(first);
           arr.push_back(second);
           return arr;
    }
};
