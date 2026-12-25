#include <bits/stdc++.h> 
using namespace std;
typedef long long int lli;
typedef vector<lli> vlli;
typedef vector<int> vi;
int main(){
    lli t;
    cin>>t;
    while(t--)
    {
        lli a,b;
        cin>>a>>b;
        // if((a > 2*b) || (b> 2*a) || ((a+b) % 3)!=0){
        //     cout<<"NO"<<endl;
        // }
        // else
        // {
        //     cout<<"YES"<<endl;
        // }

        if( a==0 && b==0)
        {
            cout<<"YES"<<endl;
        }
        else if( a==0 || b==0)
        {
            cout<<"NO"<<endl;
        }
        else if((2*b-a)<0 || (2*a - b)<0)
        {
            cout<<"NO"<<endl;
        }
        else 
        {
            lli x= ((2*b - a)%3);
            lli y = ((2*a - b)% 3);
            if( x==0 && y==0)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
        
    }

return 0;
}