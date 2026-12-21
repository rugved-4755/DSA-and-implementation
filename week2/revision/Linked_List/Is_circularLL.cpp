#include <bits/stdc++.h> 
/*************************************************
        Following is the structure of class Node:
     
        class Node{
        public:
            int data;
            Node* next;
            
            Node(int data){
                this->data = data;
                this->next = NULL;
            }
            
        }
**************************************************/



bool isCircular(Node* head)
{
    Node* temp=head;

    //check1: empty LL
    if(head==NULL)
    return true;

    //check2:if the LL contains only 1 node

    if(head->next==NULL)
    return false;

    if(head->next==head)
    return true;

    //check3:more than 1 nodes

    head=head->next;

    while(head!=NULL && head!=temp)
    {
        head=head->next;
    }

    if(head==NULL)
    return false;
    else
    return true;


}

