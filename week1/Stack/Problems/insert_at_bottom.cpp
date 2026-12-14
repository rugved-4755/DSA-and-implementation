#include<bits/stdc++.h>
using namespace std;

void print_stack(stack<int>st,int n)
{
    int i,t;
    for(i=1;i<=n;i++)
    {
        t=st.top();
        st.pop();
        cout<<t<<" ";
    }

}

void insert_at_bottom(stack<int>&s,int element)
{
    if(s.empty())
    {
        s.push(element);
        return;
    }   

    int t=s.top();
    s.pop();
    insert_at_bottom(s,element);
    s.push(t);
}



int main()
{   int n,i,element;
    stack<int>s;
    cout<<"Enter the no of elements of the stack: ";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        cout<<"\nEnter the element no "<<i<<": ";
        cin>>element;
        s.push(element);

    }
    cout<<"\nEnter the element to put at bottom: ";
    cin>>element;
    cout<<"Initial stack: ";
    print_stack(s,n);
    insert_at_bottom(s,element);
    cout<<"\nFinal stack: ";
    print_stack(s,n+1);
}