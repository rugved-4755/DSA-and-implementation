#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool isValid(string s) 
    {   
        stack<char>st;
        char top;
        int i,x=s.length();
        for(i=0;i<x;i++)
        {
            if(s[i]=='(' || s[i]=='[' || s[i]=='{')
            st.push(s[i]);
            else
            {
                if(!st.empty())
                {
                    if(s[i]==')' && st.top()=='(' || s[i]==']' && st.top()=='[' || s[i]=='}' && st.top()=='{' )
                    st.pop();
                    else
                    return false;
                }
                else
                {
                    return false;
                }
            }
        }
        if(st.size()==0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};