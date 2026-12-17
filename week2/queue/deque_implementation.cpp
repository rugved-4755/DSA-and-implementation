#include<iostream>
using namespace std;


class deque
{
    public:
    int f;
    int r;
    int size;
    int *arr;
    deque(int n)
    {
        size=n;
        arr=new int[n];
        f=-1;
        r=-1;
    }
    ~deque()
    {
        delete[] arr;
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
            cout<<"The queue is empty";
        }
        else if(f==r)
        {
            f=-1;
            r=-1;
        }
        else if(f==size-1)
        {
            f=0;
        }
        else
        {
            f++;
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
        else
        {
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


    void print()
    {
        int f1=f;
        int r1=r;
        if(empty())
        {
            cout<<"The que is empty"<<endl;
        }
        else
        {
            while(f1!=r1)
        {   
            if(f1==size)
            {
              f1=0;
            }
            cout<<arr[f1++]<<" ";
        }
        cout<<arr[f1]<<endl;
        }
        
    }

    void push_front(int d)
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
                arr[f]=d;
            }
            else if(f==0)
            {
                f=size-1;
                arr[f]=d;
            }
            else
            {
                f--;
                arr[f]=d;
            }
        }
    }

    void pop_back()
    {
        if(empty())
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
            else if(r==0)
            {
                r=size-1;
            }
            else
            {
                r--;
            }
        }
    }
};





int main()
{
    deque q(5);
    q.push(2);
    q.print();
    q.push(4);
    q.print();
    q.push(3);
    q.print();
    q.push(10);
    q.print();
    q.push(5);
    q.print();
    q.pop();
    q.print();
    q.pop_back();
    q.print();
    q.push_front(11);
    q.print();
    

}