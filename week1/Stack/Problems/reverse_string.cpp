//reversal of string using stack
#include<bits/stdc++.h>
using namespace std;
int main()
{   int i,x;
    string s;
    cout<<"Enter the string: ";
    cin>>s;
    stack<char>st;
    x=s.length();
    for(i=0;i<x;i++)
    {
        st.push(s[i]);
    }
    for(i=0;i<x;i++)
    {
        s[i]=st.top();
        st.pop();
    }
    cout<<"\nThe reversed string: "<<s;
}