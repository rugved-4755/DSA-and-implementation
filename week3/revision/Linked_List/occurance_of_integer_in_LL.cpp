/* Structure of a linked list node
class Node {
  public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    int count(Node *head, int key) 
    {
        int ans=0;
        while(head!=NULL)
        {
            if(head->data==key)
            ans++;
            
            head=head->next;
        }
        return ans;
    }
};
