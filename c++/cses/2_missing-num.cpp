#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long int n;
    cin>>n;
    long long int x,curr=1;
    vector<long long int>l;
    for(long long int i=2;i<=n;i++)
    {
        cin>>x;
        curr=curr^x^i;
    }
    cout<<curr;
    return 0;
}