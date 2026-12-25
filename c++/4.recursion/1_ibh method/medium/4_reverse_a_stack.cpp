#include <bits/stdc++.h>
using namespace std;

// logic here is keep popping elements until the stack is empty
// and insert , in the insert keep popping elements and insert at the last 

// or we can say like take the top element , reverse the rest of the stack and , put that top element into its right place
void insert(stack<int>&s,int temp)
{
    if(s.empty())
    {
        s.push(temp);
        return;
    }
    int val = s.top();
    s.pop();
    insert(s,temp);
    s.push(val);
}
void revStack(stack<int>&s)
{
    if(s.empty())
    {
        return;
    }
    int temp = s.top();
    s.pop();
    revStack(s);
    insert(s,temp);   
}

void insert1(stack<int> &s,int temp)
{
    if(s.empty())
    {
        s.push(temp);
        return;
    }
    int val = s.top();
    s.pop();
    insert1(s,temp);
    s.push(val);
}
void rev(stack<int>&s)
{
    if(s.empty())
    {
        return;
    }
    int temp = s.top();
    s.pop();
    rev(s);
    insert1(s,temp);
}

void insert_end(stack<int>&s,int x)
{
    if(s.size()==0)
    {
        s.push(x);
        return;
    }
    int l = s.top();
    s.pop();
    insert_end(s,x);
    s.push(l);
}

void revStack3(stack<int> &s)
{
    if(s.size()==1)
    {

        return;
    }
    int x=s.top();
    s.pop();
    revStack3(s);
    insert_end(s,x);
}
int main(){
    stack<int>s;
    s.push(20);
    s.push(9);
    s.push(8);
    s.push(7);
    s.push(6);
    
    // revStack2(s);
    revStack3(s);
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
return 0;
}
