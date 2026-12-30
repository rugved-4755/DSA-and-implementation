/* Circular Linked List Node Structure
struct Node {
    int data;
    struct Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    vector<Node *> splitList(Node *head) 
    {
        vector<Node*>arr;
        Node*slow=head;
        Node*fast=head;
        int i=0;
        while(fast->next!=head)
        {
            if(i%2==1)
            slow=slow->next;
            
            fast=fast->next;
            i++;
        }
        Node*store;
        store=slow->next;
        slow->next=head;
        fast->next=store;
        arr.push_back(head);
        arr.push_back(store);
        return arr;
        
        
    }
};

