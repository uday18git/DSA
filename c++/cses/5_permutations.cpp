#include <bits/stdc++.h> 
using namespace std;
typedef long long int lli;
typedef vector<lli> vlli;
int main(){
    lli n;
    cin>>n;

    if(n==2 || n==3)
    {
        cout<<"NO SOLUTION"<<endl;
        
    }
    else
    {
        // print even numbers
        for(lli i=2;i<=n;i+=2)
        {
            cout<<i<<" ";
        }
        // print odd numbers
        for(lli i=1;i<=n;i+=2)
        {
            cout<<i<<" ";
        }
    }
    

return 0;
}