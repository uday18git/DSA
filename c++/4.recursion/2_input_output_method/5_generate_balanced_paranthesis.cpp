// HOW TO IDENTIFY THIS IS RECURSION PROBLEM
// so when  n==3 , we have 3 open brackets and 3 closed brackets
// we have 6 blank places we have to fill it such that it is balanced vro
#include <bits/stdc++.h>
using namespace std;
void gen(string op, int o, int c)
{
    if( c==0)
    {
        cout<<op<<endl;
        return;
    }
    if(o!=0)
    {
        gen(op+"(",o-1,c);
    }
    if(c>o)
    {
        gen(op+")",o,c-1);
    }
}
int main()
{
    gen("", 3, 3);
    return 0;
}