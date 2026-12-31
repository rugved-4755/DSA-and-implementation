/* Linked List Node Structure
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node* arrayToList(vector<int>& arr) 
    {
        Node*temp;
        Node*head=NULL;
        for(int i=0;i<arr.size();i++)
        {
            Node* add=new Node(arr[i]);
            if(head==NULL)
            {
                head=add;
                temp=head;
            }
            else
            {
                temp->next=add;
                temp=add;
            }
        }
        return head;
        
    }
};
