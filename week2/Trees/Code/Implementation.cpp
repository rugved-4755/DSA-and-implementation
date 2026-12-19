#include<iostream>
#include<queue>
using namespace std;

class Node
{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int d)
    {
        this->data=d;
        left=NULL;
        right=NULL;
    }

    ~Node()
    {
        int value=this->data;
        if(this->left!=NULL)
        {
            this->left-NULL;
        }
        if(this->right!=NULL)
        {
            this->right-NULL;
        }
        cout<<"The node with value "<<value<<" is deleted"<<endl;
    }
};


 Node* buildtree(Node* root)
    {
        cout<<"Enter the data: ";
        int data;
        cin>>data;
        root=new Node(data);
        if(data==-1)
        {
            return NULL;
        }
        cout<<"\nEnter data for inserting on left of "<<data<<endl;
        root->left=buildtree(root->left);
        cout<<"\nEnter the data for inserting on right of "<<data<<endl;
        root->right=buildtree(root->right);
        return root;
    }
 

    

void levelordertraversal(Node* root)
{
    queue<Node*>q;
    q.push(root);
    if(root!=NULL)
    {
        q.push(NULL);    //seperator
    }
    while(!q.empty())
    {
        Node *temp=q.front();
        q.pop(); 

        if(temp==NULL)
        {
            cout<<endl;
            if(!q.empty())
            {
             q.push(NULL);   
            }
        }
        else
        {
            
            cout<<temp->data<<" ";
            if(temp->left)
            {
                q.push(temp->left);
            }
            if(temp->right)
            {
                q.push(temp->right);
            }
        }
        
    }
}

void buildfromlevelorder(Node* &root)
{
    queue<Node*>q;
    cout<<"Enter the data for the root: ";
    int d;
    cin>>d;
    if(d==-1)
    {
        root=NULL;
    }
    else
    {
        root=new Node(d);
        q.push(root);
        while(!q.empty())
        {   Node*temp=q.front();
            q.pop();
            cout<<"\nEnter the left of "<<temp->data<<": ";
            cin>>d;
            if(d!=-1)
            {
                temp->left=new Node(d);
                q.push(temp->left);
            }
            else
            {
                temp->left=NULL;
            }
            cout<<"\nEnter the right of"<<temp->data<<": ";
            cin>>d;
            if(d!=-1)
            {
                temp->right=new Node(d);
                q.push(temp->right);
            }
            else
            {
                temp->right=NULL;
            }

        }
    }
    

}

void inordertraversal(Node* root)
{
    if(root==NULL)
    {
        return; 
    }
    inordertraversal(root->left);
    cout<<root->data<<" ";
    inordertraversal(root->right);
}

void preordertraversal(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preordertraversal(root->left);
    preordertraversal(root->right);
}

void postordertraversal(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    postordertraversal(root->left);
    postordertraversal(root->right);
    cout<<root->data<<" ";
}

int main()
{
    Node* root=NULL;
    // root=buildtree(root);
    // cout<<endl<<"Printing level order traversal:\n";
    // levelordertraversal(root);
    // cout<<"\nin order traversal: ";
    // inordertraversal(root);
    // cout<<"\npre order traversal: ";
    // preordertraversal(root);
    // cout<<"\npost order traversal: ";
    // postordertraversal(root);
    buildfromlevelorder(root);
    levelordertraversal(root);
    

}                                    