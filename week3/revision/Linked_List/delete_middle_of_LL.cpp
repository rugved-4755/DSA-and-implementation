/* Node Structure
struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node* deleteMid(Node* head) 
    {
        if(head->next==NULL)
        return NULL;
        Node*prev=NULL;
        Node*slow=head;
        Node*fast=head;
        int i=0;
        while(fast!=NULL)
        {
            if(i%2==1)
            {
                prev=slow;
                slow=slow->next;
            }
            
            
            fast=fast->next;
            i++;
        }
        prev->next=slow->next;
        slow->next=NULL;
        delete slow;
        return head;
        
    }
};
