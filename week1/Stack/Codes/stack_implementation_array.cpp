#include<bits/stdc++.h>
using namespace std;

class Astack
{
    public:
    int *arr;
    int t;
    int s;

    Astack(int x)
    {   
        t=-1;
        this->s=x;
        arr=new int[x];
    }

    ~Astack()
    {
        delete[] arr;
    }

    bool is_full()
    {
        if(t==s-1)
        return true;
        else
        return false;
    }

    void clear()
    {
        for(int i=1;i<=s;i++)
        {
            t--;
        }
    }

   void push(int d)
    {
    if(t<s-1)
    {
        t++;
        arr[t]=d;
    }
    else
    {
        cout<<"Stack Overflow"<<endl;
    }
    }

    void pop()
    {
        if(t>=0)
        {
            t--;
        }
        else
        {
            cout<<"Stack underflow"<<endl;
        }
    }

    bool empty()
    {
        if(t==-1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    int size()
    {
        return t+1;
    }

    int top()
    {
        if(t!=-1)
        {
            return arr[t];
        }
        else
        {
            return 0;
        }
       
    }

};





int main()
{
    Astack a(5);
    a.push(2);
    a.push(5);
    a.push(9);
    a.push(10);
    a.push(11);
    cout<<a.top();
    cout<<endl;
    cout<<a.empty();
    cout<<endl;
    cout<<a.size();
    cout<<endl;
    cout<<a.is_full();
    a.clear();
    cout<<endl;
    cout<<a.size();
}