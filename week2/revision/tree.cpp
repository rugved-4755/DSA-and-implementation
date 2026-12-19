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

    
};

Node* buildtree(Node* root)
{
    cout<<"\nEnter data: ";
    int data;
    cin>>data;
    root=new Node(data);
    if(data==-1)
    {
        return NULL;
    }

    cout<<"Enter the value to the left of "<<data;
    root->left=buildtree(root->left);
    cout<<"Enter the value to the right of "<<data;
    root->right=buildtree(root->right);

    return root;
}

void levelordertraversal(Node* root)
{
    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty())
    {
        Node*temp=q.front();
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


void postordertraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }

    postordertraversal(root->left);
    postordertraversal(root->right);
    cout<<root->data<<" ";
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


void preordertraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }

    cout<<root->data<<" ";
    preordertraversal(root->left);
    preordertraversal(root->right);
}

int main()
{
    Node* root=NULL;
    root=buildtree(root);
    levelordertraversal(root);
    cout<<endl;
    preordertraversal(root);
    cout<<endl;
    inordertraversal(root);
    cout<<endl;
    postordertraversal(root);
}