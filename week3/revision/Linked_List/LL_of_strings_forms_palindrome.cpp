/* Node Structure
class Node {
  public:
    string data;
    Node* next;
    Node(string x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    bool compute(Node* root) 
    {
        string combine;
        Node*temp=root;
        while(temp!=NULL)
        {
            combine=combine+temp->data;
            temp=temp->next;
        }
        int s=0;
        int e=combine.size()-1;
        while(s<e)
        {
            if(combine[s++]!=combine[e--])
            return false;
        }
        return true;
        
    }
};
