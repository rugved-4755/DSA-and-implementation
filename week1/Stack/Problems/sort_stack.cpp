#include<iostream>
#include<stack>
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

void sort(stack<int>&s,int n,int &flag)
{
    if(n==1 || n==0)
    {
        return;
    }

    
        if(s.empty())
        {
            return;
        }
        
        int save=s.top();
        s.pop();
        if(!s.empty())
        {
            if(s.top()>save)
            {
                swap(s.top(),save);
                flag=1;
            }
        }
        sort(s,n-1,flag);
        s.push(save);
    
}

int main()
{
    int n,i,element,flag;
    stack<int>s;
    cout<<"Enter the no of elements of the stack: ";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        cout<<"\nEnter the element no "<<i<<": ";
        cin>>element;
        s.push(element);

    }
    cout<<"Initial stack: ";
    print_stack(s,n);
    cout<<endl;
    for(i=0;i<n-1;i++)
    {   flag=0;
        sort(s,n-i,flag);
        if(flag==0)
        {
            break;
        }
    }
    cout<<"\nsorted stack: ";
    print_stack(s,n);
}