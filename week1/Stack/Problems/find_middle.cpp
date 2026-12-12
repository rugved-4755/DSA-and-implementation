//finding the middle element of the stack

#include<bits/stdc++.h>
using namespace std;



void print_stack(stack<int>st)
{   int i,x=st.size();
    for(i=1;i<=x;i++)
    {
        cout<<st.top()<<" ";
        st.pop();
    }

}

void delete_middle(stack<int>&st,int count,int size)
{
    if(count==size/2)
    {
        st.pop();
        return;
    }

    int element=st.top();
    st.pop();
    count++;
    delete_middle(st,count,size);
    st.push(element);

}

int main()
{
    stack<int>st;
    int i,n,element;
    cout<<"Enter the no of stack elements: ";
    cin>>n;
    for(i=0;i<n;i++)
    {
        cout<<"\nEnter the element number "<<i+1<<": ";
        cin>>element;
        st.push(element);
    }
    cout<<"Current stack: ";
    print_stack(st);
    cout<<endl;
    delete_middle(st,0,n);
    cout<<"After deletion: ";
    print_stack(st);
    return 0;
}