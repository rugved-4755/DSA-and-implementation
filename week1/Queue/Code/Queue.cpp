#include<iostream>
#include<queue>
using namespace std;

void print(queue<int>q)
{
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}

int main()
{
    queue<int>q;
    q.push(2);
    print(q);
    q.push(4);
    print(q);
    q.push(6);
    print(q);
    q.push(5);
    print(q);
    q.pop();
    print(q);
    q.push(10);
    q.push(11);
    print(q);
    cout<<"front: "<<q.front();
    cout<<endl<<"back: "<<q.back();
}