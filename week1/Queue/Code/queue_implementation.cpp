#include<iostream>
using namespace std;

class queue
{   
    public:
    int s;
    int *arr=NULL;
    int f;
    int r;
    queue(int n)
    {   s=n;
        arr=new int[s];
        f=0;
        r=0;
    }
    ~queue()
    {
        delete[] arr;
    }

    bool empty()
    {
        if(f==r)
        return true;
        else
        return false;
    }

    void push(int d)
    {
        if(r!=s)
        {
            arr[r]=d;
            r++;
        }
        else
        {
            cout<<"Queue is full"<<endl;
        }    
    }

    void pop()
    {
        if(f==r)
        {   f=0;
            r=0;
            cout<<"The quque is empty"<<endl;
        }
        else
        {   
            f++;
            if(f==r)
            {
                f=0;
                r=0;
            }
        }
           
    }

    int size()
    {
        return r-f;
    }

    int front()
    {
        if(f==r)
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
        if(f==r)
        {
            return -1;
        }
        else
        {
            return arr[r-1];
        }
    }

    void print_queue()
    {
        if(f==r)
        {
            cout<<"queue is empty"<<endl;
        }       
        else
        {   int f1,r1;
            f1=f;
            r1=r;
            
            while(f1!=r1)
            {
                cout<<arr[f1++]<<" ";
            }
            cout<<endl;
        }
    }
};


int main()
{
    queue q(5);
    q.push(6);
    q.print_queue();
    q.push(8);
    q.print_queue();
    q.push(1);
    q.print_queue();
    q.push(10);
    q.print_queue();
    q.push(11);
    q.print_queue();
    q.pop();
    q.print_queue();
    cout<<"size of queue: "<<q.size();
    if(q.empty())
    {
        cout<<"\nThe queue is empty"<<endl;
    }
    else
    {
        cout<<"\nThe queue is not empty";
    }
    if(q.front()==-1)
    {
        cout<<"The queue is empty";
    }
    else
    {
    cout<<"\nThe front element: "<<q.front();
    }

    if(q.back()==-1)
    {
         cout<<"The queue is empty";
    }
    else{
        cout<<"\nThe back element: "<<q.back();
    }

}