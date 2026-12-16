#include<iostream>
using namespace std;

class queue
{
    public:
    int size;
    int f=-1;
    int r=-1;
    int *arr=NULL;

    queue(int n)
    {
        size=n;
        arr=new int[size];
    }

    ~queue()
    {
        delete []arr;
    }

    void push(int d)
    {

        if((r+1)%size == f)
        {
            cout<<"The queue is full"<<endl;
        }
        else
        {
            if(f==-1)
            {
                f=0;
                r=0;
                arr[r]=d;
            }
            else if(f!=0 && r==size-1)
            {
                r=0;
                arr[r]=d;
            }
            else
            {
                r++;
                arr[r]=d;
            }

        }
    }

    void pop()
    {
        if(f==-1)
        {
         cout<<"The queue is empty"<<endl;
        }
        else
        {
            if(f==r)
            {
                f=-1;
                r=-1;
            }
            else if (f==size-1)
            {
                f=0;
            }
            else
            {
                f++;
            }
        }
        
    }

    bool empty()
    {
        if(f==-1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    int front()
    {
        if(f==-1)
        {
            return -1;
        }
        else{
            return arr[f];
        }
    }

    int back()
    {
        if(f==-1)
        {
            return -1;
        }
        else
        {
            return arr[r];
        }
    }

    void print_queue()
    {
        
        if(f==-1)
        {
            cout<<"The queue is empty"<<endl;
        }
        else
        {
            int f1=f;
            int r1=r;
            while(f1!=r1)
            {
               cout<<arr[f1]<<" ";

                if(f1==size-1)
                f1=0;
                else
                f1++;
                
            }
            cout<<arr[r1]<<endl;
        }
    }
};




int main()
{
    queue s(3);
    s.push(1);
    s.print_queue();
    s.push(3);
    s.print_queue();
    s.push(2);
    s.print_queue();
    s.pop();
    s.print_queue();
    s.push(10);
    s.print_queue();
}