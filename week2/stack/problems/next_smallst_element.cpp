#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter the size of array";
    cin>>n;
    vector<int>arr(n);
    vector<int>ans(n);
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    stack<int>s;
    s.push(-1);

    for(i=0;i<n;i++)
    {
            while(s.top()>arr[n-i-1])
            {
                s.pop();
            }
            ans[n-i-1]=s.top();
            s.push(arr[n-i-1]);

    }
    cout<<"The answer array: ";
    for(i=0;i<n;i++)
    {
        cout<<ans[i]<<" ";
    }
}