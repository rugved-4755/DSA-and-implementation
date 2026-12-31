/* Structure of a Linked List node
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
    
Node* swap_pairwise(Node*head)
{
   //base case
   if(head==NULL || head->next==NULL)
   return head;
 
    swap(head->data,head->next->data);
    
     swap_pairwise(head->next->next);
    
    return head;   
}
  public:
    Node* pairwiseSwap(Node* head) 
    {
        head=swap_pairwise(head);
        return head;
    }
};
