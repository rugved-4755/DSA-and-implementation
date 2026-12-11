#include <bits/stdc++.h>
using namespace std;


void print_from_top(stack<int>s,int n)
{   int i;
    if(empty(s))
    {
        cout<<"The Stack is empty";
    }
    else
    {
    for(i=1;i<=n;i++)
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    }
    cout<<endl;
}

int main()
{   
    stack<int>s;
    s.push(2);
    print_from_top(s,s.size());
    s.push(3);
    print_from_top(s,s.size());
    s.push(4);
    print_from_top(s,s.size());
    s.pop();
    print_from_top(s,s.size());
    s.pop();
    print_from_top(s,s.size());
    s.pop();
    print_from_top(s,s.size());
    cout<<endl<<s.size();

}