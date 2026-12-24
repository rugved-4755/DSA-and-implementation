/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        
        Node* clone=NULL;
        if(head==NULL)
        return clone;

        clone=new Node(head->val);
        Node* curr=clone; 
        map<Node*,Node*>mapping;
        mapping[head]=clone;
        Node * temp=head;
        temp=temp->next;
        while(temp!=NULL)
        {
            Node* clone_node=new Node(temp->val);
            mapping[temp]=clone_node;
            curr->next=clone_node;
            curr=clone_node;
            temp=temp->next;
        }

        temp=head;
        curr=clone;
        while(temp!=NULL)
        {
            curr->random=mapping[temp->random];
            temp=temp->next;
            curr=curr->next;
        }
        return clone;
    }
};
