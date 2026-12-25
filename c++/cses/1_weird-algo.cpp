#include <bits/stdc++.h>
using namespace std;

void weird(long long int n)
{
    cout<<n<<" ";
    if(n==1){
        //cout<<1;
        return;
    }
    if(n%2) // odd
    {   
        weird(n*3+1);   
    }
    else
    {
        weird(n/2);
    }
}
int main()
{
    long long int n;
    cin>>n;
    weird(n);
    return 0;
}